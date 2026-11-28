/*
 * XREFs of ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z @ 0x180223F10
 * Callers:
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1802277F4 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall _DXPDeviceHasDefaultHandler(const struct _GUID *a1)
{
  BOOL v2; // ebx
  __int128 v3; // xmm0
  __int64 v4; // rax
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  int v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( SHCoCreateInstance(
         0LL,
         &CLSID_AutoplayDeviceEventHandlerInfo,
         0LL,
         &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
         &ppv) >= 0 )
  {
    v3 = (__int128)*a1;
    v8 = 0LL;
    v4 = *(_QWORD *)ppv;
    v6 = v3;
    if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v4 + 40))(ppv, &v6, &v8) >= 0
      && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v8 + 152LL))(v8, L"MSPromptEachTime", &v7) >= 0
      && v7
      && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v8 + 152LL))(v8, L"MSDoDxp", &v7) >= 0 )
    {
      v2 = v7 != 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return v2;
}
