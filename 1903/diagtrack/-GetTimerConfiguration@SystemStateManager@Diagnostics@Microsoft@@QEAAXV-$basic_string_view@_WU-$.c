/*
 * XREFs of ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x18008D38C
 * Callers:
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800D6F04 (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801FFD68 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008D338 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        bool *a4)
{
  __int64 Timer; // rax
  __int64 v9; // rdx
  __m128i *v10; // rax
  __m128i v11; // xmm0
  __int64 v12; // xmm1_8
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-40h] BYREF
  char v15; // [rsp+30h] [rbp-38h]
  __m128i v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v16 = *a2;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(a1, &v16);
  v9 = *(_QWORD *)(Timer + 72);
  *a4 = v9 != 0;
  if ( v9 )
  {
    v10 = *(__m128i **)(Timer + 72);
    v11 = *v10;
    v12 = v10[1].m128i_i64[0];
  }
  else
  {
    v11 = *(__m128i *)(Timer + 40);
    v12 = *(_QWORD *)(Timer + 56);
  }
  v17 = v12;
  v16 = v11;
  *a3 = v11;
  a3[1].m128i_i64[0] = v17;
  if ( v15 )
  {
    v13 = _Mtx_unlock(v14);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
