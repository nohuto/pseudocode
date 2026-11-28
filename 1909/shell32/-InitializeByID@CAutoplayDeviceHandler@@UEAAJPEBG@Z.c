/*
 * XREFs of ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180315AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x180318684 (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::InitializeByID(CAutoplayDeviceHandler *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rsi
  _QWORD *v3; // r14
  unsigned __int64 v4; // r9
  int v6; // ebx
  const unsigned __int16 **v7; // r12
  const unsigned __int16 *v8; // rdx
  signed int LastError; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  DEVPROPKEY *v14; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-B0h] BYREF
  DEVPROPKEY v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+6Ch] [rbp-94h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = -1LL;
  v3 = (_QWORD *)((char *)this + 16);
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v4, v13, (char **)this + 2);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    v6 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           &v16);
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = (const unsigned __int16 **)((char *)this + 584);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
           v16,
           *v3,
           L"ContainerID",
           (char *)this + 584);
    if ( v6 < 0 )
      goto LABEL_25;
    v8 = *v7;
    v18 = DEVPKEY_Device_ContainerId;
    v19 = 0;
    v14 = &v18;
    v20 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, v8, 0LL) >= 0 )
    {
      DevFreeObjectProperties((unsigned int)v17);
    }
    else
    {
      v6 = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             *v3,
             &v18,
             &v17,
             &v15);
      if ( v6 < 0 )
      {
LABEL_25:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
        return (unsigned int)v6;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v6 = -2147023728;
        goto LABEL_25;
      }
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(this, *v7, &v15, &v17) < 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
               v16,
               *v3,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString(*((PCWSTR *)this + 3), SubKey, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 3));
          do
            ++v2;
          while ( SubKey[v2] );
          _AllocStringWorker<CTCoAllocPolicy>(v11, v10, SubKey, v2, (__int64)v14, (char **)this + 3);
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
               v16,
               *v3,
               L"Icon",
               (char *)this + 32) < 0 )
          (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *, char *))(*(_QWORD *)v16 + 32LL))(
            v16,
            *v3,
            L"Icons",
            (char *)this + 32);
      }
      else
      {
        *((_QWORD *)this + 3) = v15;
        *((_QWORD *)this + 4) = v17;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v16 + 32LL))(
             v16,
             *v3,
             L"CustomEvent",
             (char *)this + 40) >= 0 )
        *((_DWORD *)this + 142) = 1;
    }
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
