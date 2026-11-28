/*
 * XREFs of ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x180087A90
 * Callers:
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800BD938 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURAT.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180087A44 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  __int64 Timer; // rax
  __int64 v9; // rdx
  __int128 *v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  int v13; // eax
  int v14; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-38h] BYREF
  char v16; // [rsp+30h] [rbp-30h]
  __int128 v17; // [rsp+38h] [rbp-28h]
  __int128 v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+58h] [rbp-8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(a1, a2);
  v9 = *(_QWORD *)(Timer + 80);
  *a4 = v9 != 0;
  if ( v9 )
  {
    v10 = *(__int128 **)(Timer + 80);
    v11 = *v10;
    v12 = v10[1];
    v13 = *((_DWORD *)v10 + 8);
  }
  else
  {
    v11 = *(_OWORD *)(Timer + 40);
    v12 = *(_OWORD *)(Timer + 56);
    v13 = *(_DWORD *)(Timer + 72);
  }
  v19 = v13;
  v18 = v12;
  v17 = v11;
  *(_OWORD *)a3 = v11;
  *(_OWORD *)(a3 + 16) = v18;
  *(_DWORD *)(a3 + 32) = v19;
  if ( v16 )
  {
    v14 = _Mtx_unlock(v15);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
}
