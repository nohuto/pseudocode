/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___ @ 0x18006F1A0
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18006F020 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a1 + 800);
  v3 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
  v7 = v3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)v3 + 56LL))(
         v3,
         EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_8fda44886fd2153a186b4a4a7446e511_>,
         a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
