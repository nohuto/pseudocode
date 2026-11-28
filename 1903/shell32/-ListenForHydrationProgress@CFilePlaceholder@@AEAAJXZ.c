/*
 * XREFs of ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C7C44
 * Callers:
 *     _lambda_983e103123f1c0c024f9732babe5a7a6_::operator() @ 0x1803C65D0 (_lambda_983e103123f1c0c024f9732babe5a7a6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18002F6DC (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004D4AC (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHChangeNotifyRegister @ 0x18004D790 (SHChangeNotifyRegister.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$DownloadAndGoUI_HydrationCancelled@AEAK@CloudFilesTelemetry@@SAXAEAK@Z @ 0x1803C589C (--$DownloadAndGoUI_HydrationCancelled@AEAK@CloudFilesTelemetry@@SAXAEAK@Z.c)
 */

__int64 __fastcall CFilePlaceholder::ListenForHydrationProgress(CFilePlaceholder *this)
{
  int *v1; // r14
  unsigned int LastError; // ebx
  void **v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // esi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r8
  const char *v11; // r9
  ITEMIDLIST *pidl; // rsi
  __int64 v13; // rdx
  ULONG v14; // eax
  _OVERLAPPED *v15; // rdi
  void *v16; // rcx
  const char *v17; // r9
  void *v18; // rcx
  signed int Error; // eax
  unsigned int v20; // edi
  HWND hwnd; // [rsp+30h] [rbp-30h]
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = (int *)((char *)this + 788);
  if ( !*((_DWORD *)this + 197) )
  {
    v4 = (void **)((char *)this + 800);
    if ( !*((_QWORD *)this + 100) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 100);
      v5 = SHCreateItemFromParsingName(*((PCWSTR *)this + 15), 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EE,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v5);
        return v6;
      }
      v8 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)*v4 + 152LL))(
             *v4,
             &PKEY_Size,
             (char *)this + 808);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EF,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
    hwnd = (HWND)SHCreateWorkerWindowW(CFilePlaceholder::s_HandleProgress, 0LL, 0LL, 0LL, 0LL, this);
    if ( !hwnd )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x2F4,
               (__int64)"shell\\shell32\\fileplaceholder.cpp",
               v11);
    SHSimpleIDListFromFindDataAndFlags(*((const WCHAR **)this + 15), 0LL, v10, (LPITEMIDLIST *)&pshcne);
    pidl = (ITEMIDLIST *)pshcne.pidl;
    if ( pshcne.pidl )
    {
      pshcne.fRecursive = 0;
      v14 = SHChangeNotifyRegister(hwnd, 32770, 0x2000, 0x410u, 1, &pshcne);
      *v1 = v14;
      if ( v14 )
      {
        while ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 24LL))(*((_QWORD *)this + 99)) >= 0 )
        {
          if ( SHProcessMessagesUntilEvent(hwnd, *((void **)this + 106), 0x96u) != 258 )
          {
            v15 = (_OVERLAPPED *)((char *)this + 824);
            goto LABEL_21;
          }
        }
        v16 = (void *)*((_QWORD *)this + 102);
        v15 = (_OVERLAPPED *)((char *)this + 824);
        *((_BYTE *)this + 856) = 1;
        if ( !CancelIoEx(v16, (LPOVERLAPPED)((char *)this + 824)) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x318,
                        (__int64)"shell\\shell32\\fileplaceholder.cpp",
                        v17);
          goto LABEL_26;
        }
        CloudFilesTelemetry::DownloadAndGoUI_HydrationCancelled<unsigned long &>(v1);
LABEL_21:
        v18 = (void *)*((_QWORD *)this + 102);
        NumberOfBytesTransferred = 0;
        if ( !GetOverlappedResult(v18, v15, &NumberOfBytesTransferred, 1) )
        {
          Error = ResultFromKnownLastError();
          LastError = -2147023901;
          v20 = Error;
          if ( Error == -2147023901 )
            goto LABEL_26;
          if ( Error < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x322,
              (__int64)"shell\\shell32\\fileplaceholder.cpp",
              (const char *)(unsigned int)Error);
            LastError = v20;
            goto LABEL_26;
          }
        }
        LastError = 0;
        goto LABEL_26;
      }
      LastError = -2147024809;
      v13 = 771LL;
    }
    else
    {
      LastError = -2147418113;
      v13 = 762LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)LastError);
LABEL_26:
    if ( pidl )
      CoTaskMemFree(pidl);
    DestroyWindow(hwnd);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E8,
    (__int64)"shell\\shell32\\fileplaceholder.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
