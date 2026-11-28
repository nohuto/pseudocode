/*
 * XREFs of ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D23F8
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x1802CA250 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationTo.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C7B58 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(__int64 a1, int a2, __int64 *a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // r12
  _QWORD *i; // rbx
  __int64 v8; // r15
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD **)(a1 + 384);
  v5 = a2;
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v10,
      i + 3);
    v8 = *(_QWORD *)(v10 + 40);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v8 == v5 )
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
