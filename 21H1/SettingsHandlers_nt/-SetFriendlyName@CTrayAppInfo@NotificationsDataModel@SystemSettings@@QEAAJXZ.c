/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BF6EC
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B78C4 (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CoAllocStringOpt@@YAJPEBGPEAPEAG@Z @ 0x1800BFF10 (-CoAllocStringOpt@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x180235D6C (CoTaskMemFree_0.c)
 *     GUIDFromStringW_0 @ 0x180236DB2 (GUIDFromStringW_0.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  HMODULE Library; // r14
  __int64 v3; // rcx
  UINT v4; // edx
  __int64 v5; // rax
  void *v6; // r15
  DWORD LastError; // ebx
  int v8; // ebx
  __int64 v9; // r14
  unsigned __int64 v10; // rax
  HRESULT v11; // ebx
  _QWORD *v12; // r14
  void *v13; // r15
  DWORD v14; // ebx
  void *v15; // r14
  DWORD v16; // ebx
  const unsigned __int16 *FileNameW; // rax
  PWSTR ppszPath[2]; // [rsp+28h] [rbp-E0h] BYREF
  KNOWNFOLDERID rfid; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  ppszPath[1] = (PWSTR)-2LL;
  if ( *((_QWORD *)this + 9) == SCAID_Volume && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Network && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Power && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_WindowsUpdate && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == SCAID_Microphone && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL
    || *((_QWORD *)this + 9) == *(_QWORD *)&SCAID_MeetNow && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
  {
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    ppszPath[0] = (PWSTR)Library;
    memset_0(Buffer, 0, 0x208uLL);
    v3 = *((_QWORD *)this + 9);
    if ( v3 == SCAID_Volume && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v4 = 404;
    }
    else if ( v3 == SCAID_Network && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v4 = 405;
    }
    else if ( v3 == SCAID_Power && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v4 = 406;
    }
    else if ( v3 == SCAID_WindowsUpdate && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v4 = 423;
    }
    else if ( v3 == SCAID_Microphone && *((_QWORD *)this + 10) == 0x9C5B7DB61CE4C182uLL )
    {
      v4 = 424;
    }
    else
    {
      v5 = v3 - *(_QWORD *)&SCAID_MeetNow;
      if ( v3 == *(_QWORD *)&SCAID_MeetNow )
        v5 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      v4 = 0;
      if ( !v5 )
        v4 = 432;
    }
    LoadStringW(Library, v4, Buffer, 260);
    v6 = (void *)*((_QWORD *)this + 16);
    if ( v6 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v6);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 16) = 0LL;
    v8 = CoAllocStringOpt((const unsigned __int16 *)Buffer, (unsigned __int16 **)this + 16);
    if ( Library )
      FreeLibrary(Library);
  }
  else
  {
    v9 = *((_QWORD *)this + 4);
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v9 + 2 * v10) );
    if ( v10 > 0x27
      && (unsigned int)GUIDFromStringW_0(*((_QWORD *)this + 4), &rfid)
      && (ppszPath[0] = 0LL, SHGetKnownFolderPath(&rfid, 0x5000u, 0LL, ppszPath) >= 0)
      && (v11 = PathCchCombine(Buffer, 0x104uLL, ppszPath[0], (PCWSTR)(v9 + 78)), CoTaskMemFree_0(ppszPath[0]), v11 >= 0)
      || (v8 = StringCchCopyW((char *)Buffer, 260LL, (char *)v9), v8 >= 0) )
    {
      if ( SHCreateItemFromParsingName(Buffer, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)ppszPath) < 0 )
        goto LABEL_49;
      v12 = (_QWORD *)((char *)this + 128);
      v13 = (void *)*((_QWORD *)this + 16);
      if ( v13 )
      {
        v14 = GetLastError();
        CoTaskMemFree(v13);
        SetLastError(v14);
      }
      *v12 = 0LL;
      v8 = (*(__int64 (__fastcall **)(PWSTR, const PROPERTYKEY *, char *))(*(_QWORD *)ppszPath[0] + 136LL))(
             ppszPath[0],
             &PKEY_FileDescription,
             (char *)this + 128);
      (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszPath[0] + 16LL))(ppszPath[0]);
      ppszPath[0] = 0LL;
      if ( v8 < 0 || !*(_WORD *)*v12 )
      {
LABEL_49:
        v15 = (void *)*((_QWORD *)this + 16);
        if ( v15 )
        {
          v16 = GetLastError();
          CoTaskMemFree(v15);
          SetLastError(v16);
        }
        *((_QWORD *)this + 16) = 0LL;
        FileNameW = (const unsigned __int16 *)PathFindFileNameW(Buffer);
        return (unsigned int)CoAllocStringOpt(FileNameW, (unsigned __int16 **)this + 16);
      }
    }
  }
  return (unsigned int)v8;
}
