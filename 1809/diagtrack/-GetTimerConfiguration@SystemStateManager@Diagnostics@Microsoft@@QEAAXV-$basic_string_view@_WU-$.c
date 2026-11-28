/*
 * XREFs of ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1800A068C
 * Callers:
 *     ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800E3E9C (-GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F6108 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A0638 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        bool *a4)
{
  __int64 Timer; // rax
  __int64 v9; // rdx
  __int128 *v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-38h] BYREF
  char v15; // [rsp+30h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v16 = *a2;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(a1, (unsigned __int16 **)&v16);
  v9 = *(_QWORD *)(Timer + 72);
  *a4 = v9 != 0;
  if ( v9 )
  {
    v10 = *(__int128 **)(Timer + 72);
    v11 = *v10;
    v12 = *((_QWORD *)v10 + 2);
  }
  else
  {
    v11 = *(_OWORD *)(Timer + 40);
    v12 = *(_QWORD *)(Timer + 56);
  }
  v17 = v12;
  v16 = v11;
  *(_OWORD *)a3 = v11;
  *(_QWORD *)(a3 + 16) = v17;
  if ( v15 )
  {
    v13 = _Mtx_unlock(v14);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
