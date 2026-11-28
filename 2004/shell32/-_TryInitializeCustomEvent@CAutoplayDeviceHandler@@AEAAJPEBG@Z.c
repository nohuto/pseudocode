/*
 * XREFs of ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x18034D804
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180348150 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::_TryInitializeCustomEvent(char **this, const unsigned __int16 *a2)
{
  int ObjectProperties; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  GUID *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r9
  LPVOID *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  unsigned int v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  OLECHAR sz[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF

  v18 = 0LL;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0LL,
                       &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                       &v18);
  if ( ObjectProperties < 0 )
    goto LABEL_29;
  rguid = GUID_NULL;
  v20 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  v21 = 1;
  v22 = 1;
  v23 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a2, 0LL);
  if ( ObjectProperties >= 0 )
  {
    v5 = v16;
    if ( v17 != 1 || *(_DWORD *)(v16 + 16) != 1 )
      goto LABEL_12;
    v6 = *(_QWORD *)v16 - DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
    if ( *(_QWORD *)v16 == (_QWORD)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid )
      v6 = *(_QWORD *)(v16 + 8) - *((_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid + 1);
    if ( !v6 && *(_DWORD *)(v16 + 32) == 13 && *(_DWORD *)(v16 + 36) && (v7 = *(GUID **)(v16 + 40)) != 0LL )
      rguid = *v7;
    else
LABEL_12:
      ObjectProperties = -2147418113;
    if ( ObjectProperties < 0 )
      goto LABEL_25;
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(__int64 (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v18 + 32LL))(
                         v18,
                         sz,
                         L"CustomEvent",
                         (char *)this + 40);
    if ( ObjectProperties >= 0 )
    {
      v9 = -1LL;
      v10 = -1LL;
      do
        ++v10;
      while ( sz[v10] );
      ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>((__int64)sz, v8, sz, v10, (__int64)&v20, this + 2);
      if ( ObjectProperties >= 0 )
      {
        v11 = (LPVOID *)(this + 3);
        if ( (*(int (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v18 + 32LL))(
               v18,
               sz,
               L"Label",
               (char *)this + 24) >= 0
          && SHLoadIndirectString((PCWSTR)*v11, pszOutBuf, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(*v11);
          do
            ++v9;
          while ( pszOutBuf[v9] );
          _AllocStringWorker<CTCoAllocPolicy>(v13, v12, pszOutBuf, v9, v15, this + 3);
        }
        (*(void (__fastcall **)(__int64, OLECHAR *, const WCHAR *, char *))(*(_QWORD *)v18 + 32LL))(
          v18,
          sz,
          L"Icon",
          (char *)this + 32);
      }
    }
  }
  v5 = v16;
LABEL_25:
  if ( v5 )
    DevFreeObjectProperties(v17);
  if ( ObjectProperties >= 0 )
    *((_DWORD *)this + 142) = 1;
LABEL_29:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
  return (unsigned int)ObjectProperties;
}
