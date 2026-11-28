/*
 * XREFs of ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x180237640
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x180237AB0 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHa.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x180237C20 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEvent.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEAKAEAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@1@PEAU21@0AEAKAEAUEventRegistrationToken@@@Z @ 0x1802373B4 (--$_Buynode@AEAKAEAUEventRegistrationToken@@@-$_List_buy@U-$pair@$$CBKUEventRegistrationToken@@@.c)
 *     ??$_Insert@AEAU?$pair@$$CBKUEventRegistrationToken@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUEventRegistrationToken@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@1@@Z @ 0x180237418 (--$_Insert@AEAU-$pair@$$CBKUEventRegistrationToken@@@std@@V-$_List_unchecked_iterator@V-$_List_v.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
        __int64 **a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  __int64 *v8; // rax

  v6 = **a1;
  v7 = std::_List_buy<std::pair<unsigned long const,EventRegistrationToken>>::_Buynode<unsigned long &,EventRegistrationToken &>(
         (__int64)a1,
         (_QWORD *)v6,
         *(_QWORD **)(v6 + 8),
         a3,
         a4);
  v8 = a1[1];
  if ( v8 == (__int64 *)0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v8 + 1);
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)v7[1] = v7;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Insert<std::pair<unsigned long const,EventRegistrationToken> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>>(
    a1,
    a2,
    (const unsigned __int8 *)(**a1 + 16),
    **a1);
  return a2;
}
