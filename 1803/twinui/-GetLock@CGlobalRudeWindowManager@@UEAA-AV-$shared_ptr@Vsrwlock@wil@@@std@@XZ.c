/*
 * XREFs of ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x1802E0B20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x1800C2900 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall CGlobalRudeWindowManager::GetLock(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 672);
  v4 = *(_QWORD *)(a1 + 664);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a2, v4, v3);
  return a2;
}
