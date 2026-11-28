/*
 * XREFs of _lambda_b907ef0eb450037717f3afc88b7a619c_::_lambda_b907ef0eb450037717f3afc88b7a619c_ @ 0x1802C6174
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D41A4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x180295FE4 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall lambda_b907ef0eb450037717f3afc88b7a619c_::_lambda_b907ef0eb450037717f3afc88b7a619c_(
        _QWORD *a1,
        volatile int *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v5; // r11
  __int64 v7; // r10
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v5 = a3;
  v7 = *(_QWORD *)a2;
  *a1 = *(_QWORD *)a2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 232);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 232), v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v8 + 16), a2);
  }
LABEL_8:
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    a1 + 1,
    v5);
  a1[6] = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)(a1 + 3),
    a4);
  return a1;
}
