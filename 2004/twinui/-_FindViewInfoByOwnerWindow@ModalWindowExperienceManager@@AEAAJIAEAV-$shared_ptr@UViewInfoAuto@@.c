/*
 * XREFs of ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802A27F0
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x18029A850 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationTo.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013275C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180297F54 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(__int64 a1, int a2, __int64 *a3)
{
  __int64 v4; // r12
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  __int64 v8; // r15
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a2;
  v6 = *(_QWORD **)(a1 + 384);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v10,
      i + 3);
    v8 = *(_QWORD *)(v10 + 40);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v8 == v4 )
      break;
  }
  if ( i == *(_QWORD **)(a1 + 384) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7FE,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, i + 3);
    return 0LL;
  }
}
