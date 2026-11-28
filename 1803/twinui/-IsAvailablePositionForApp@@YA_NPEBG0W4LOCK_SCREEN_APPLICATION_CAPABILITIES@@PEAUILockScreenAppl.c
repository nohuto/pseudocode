/*
 * XREFs of ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x1803D1830
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1803D04C8 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

bool __fastcall IsAvailablePositionForApp(const WCHAR *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  bool v5; // di
  __int64 v6; // rbx
  const WCHAR *v7; // r8
  unsigned __int16 **v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, 2LL, a2) >= 0 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= a3 )
        break;
      v7 = (const WCHAR *)v10[v6];
      v5 = !v7 || CompareStringOrdinal(a1, -1, v7, -1, 1) == 2;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( !v5 );
    FreeRegisteredAppsList((LPVOID **)&v10, a3);
  }
  return v5;
}
