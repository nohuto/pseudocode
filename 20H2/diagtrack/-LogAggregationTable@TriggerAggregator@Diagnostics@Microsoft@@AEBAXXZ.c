/*
 * XREFs of ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ @ 0x180232A48
 * Callers:
 *     ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ @ 0x180232920 (-DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800026DC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemp.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180056D8C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // cf
  __int64 v7; // rcx
  const wchar_t *v8; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *v11; // [rsp+88h] [rbp+20h] BYREF
  __int64 v12; // [rsp+90h] [rbp+28h] BYREF
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  v2 = (_QWORD *)*((_QWORD *)this + 12);
  v3 = (_QWORD *)*v2;
  v11 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
    {
      v6 = *(_QWORD *)(v4 + 24) < 8uLL;
      v7 = *(_QWORD *)(v4 + 32);
      v12 = *(_QWORD *)(v7 + 48);
      v10 = *(_DWORD *)(v7 + 8);
      v13 = *(_QWORD *)v7;
      if ( !v6 )
        v4 = *(_QWORD *)v4;
      v8 = (const wchar_t *)v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v7,
        (int)&unk_1803320CC,
        v4,
        v5,
        &v8,
        (__int64)&v13,
        (__int64)&v10,
        (__int64)&v12);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v11);
    v3 = v11;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
}
