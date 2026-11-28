/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800D6A7C
 * Callers:
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180035ADC (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180035C54 (-_CreateImpl@-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concur.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D63CC (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180139978 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___ @ 0x180141BFC (pplx--cancellation_token--register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18017F798 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801D5C78 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Con.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801D5E14 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1800D0E98 (--$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@-$_List_buy@PEAV_CancellationTo.c)
 *     ?_Incsize@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAX_K@Z @ 0x1800D6890 (-_Incsize@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_Cancellation.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x1800D68CC (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall pplx::details::_CancellationTokenState::_RegisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  char v3; // bp
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ett
  __int64 v9; // rsi
  __int64 v10; // rbx
  pplx::details::_CancellationTokenRegistration *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  _InterlockedExchange((volatile __int32 *)a2 + 4, 0);
  _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 1u);
  *((_QWORD *)v11 + 4) = this;
  v3 = 1;
  _m_prefetchw((char *)this + 16);
  v4 = *((_DWORD *)this + 4);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v4, v4);
  }
  while ( v5 != v4 );
  if ( v4 )
    goto LABEL_9;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  _m_prefetchw((char *)this + 16);
  v6 = *((_DWORD *)this + 4);
  do
  {
    v7 = v6;
    v8 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v6, v6);
  }
  while ( v8 != v6 );
  if ( !v6 )
  {
    v3 = 0;
    v9 = *((_QWORD *)this + 12);
    v10 = std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
            v7,
            v9,
            *(_QWORD *)(v9 + 8),
            &v11);
    std::list<pplx::details::_CancellationTokenRegistration *>::_Incsize((__int64)this + 96, 1uLL);
    *(_QWORD *)(v9 + 8) = v10;
    **(_QWORD **)(v10 + 8) = v10;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( v3 )
LABEL_9:
    pplx::details::_CancellationTokenRegistration::_Invoke(v11);
}
