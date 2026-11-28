/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_55f0e7609aec9c5ad33474ce5801cfe7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStringFeedbackParsedArgs@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B9920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIStr_ea_1801B9920.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55f0e7609aec9c5ad33474ce5801cfe7_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IStringFeedbackParsedArgs>::Release(v4);
  }
  v5 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
