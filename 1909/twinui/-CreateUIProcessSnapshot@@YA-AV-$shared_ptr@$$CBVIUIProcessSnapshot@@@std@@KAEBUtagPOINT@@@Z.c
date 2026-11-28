/*
 * XREFs of ?CreateUIProcessSnapshot@@YA?AV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@KAEBUtagPOINT@@@Z @ 0x180243DA0
 * Callers:
 *     ?TryGetElementFromPoint@CaptureEngine@@UEBA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBUtagPOINT@@@Z @ 0x18023A440 (-TryGetElementFromPoint@CaptureEngine@@UEBA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x18024379C (--$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA-AV-$shared_ptr@VUIProcessSnapshot@.c)
 */

_QWORD *__fastcall CreateUIProcessSnapshot(_QWORD *a1, unsigned int a2, const struct tagPOINT *a3)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v4 = std::make_shared<UIProcessSnapshot,unsigned long &,tagPOINT const &>(v9, &v10, a3);
  v5 = *v4;
  *v4 = 0LL;
  *a1 = v5;
  v6 = v4[1];
  v4[1] = 0LL;
  v7 = v9[1];
  a1[1] = v6;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
