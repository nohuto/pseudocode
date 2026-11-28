/*
 * XREFs of ?CreateUIProcessSnapshot@@YA?AV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z @ 0x180245060
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023B7B0 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x180244A8C (--$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA-AV-$shared_ptr@VUIProcessSnapshot@.c)
 */

std::shared_ptr<IUIProcessSnapshot const > *__fastcall CreateUIProcessSnapshot(
        std::shared_ptr<IUIProcessSnapshot const > *result,
        unsigned int processId,
        const tagPOINT *screenshotOrigin)
{
  std::shared_ptr<UIProcessSnapshot> *v4; // rax
  const IUIProcessSnapshot *Ptr; // rdx
  std::_Ref_count_base *Rep; // rdx
  std::_Ref_count_base *v7; // rcx
  std::shared_ptr<UIProcessSnapshot> resulta; // [rsp+20h] [rbp-18h] BYREF
  unsigned int _V0; // [rsp+48h] [rbp+10h] BYREF

  _V0 = processId;
  v4 = std::make_shared<UIProcessSnapshot,unsigned long &,tagPOINT const &>(&resulta, &_V0, screenshotOrigin);
  Ptr = v4->_Ptr;
  v4->_Ptr = 0LL;
  result->_Ptr = Ptr;
  Rep = v4->_Rep;
  v4->_Rep = 0LL;
  v7 = resulta._Rep;
  result->_Rep = Rep;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return result;
}
