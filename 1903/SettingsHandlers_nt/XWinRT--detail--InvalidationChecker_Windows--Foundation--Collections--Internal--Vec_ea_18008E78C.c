/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile______XWinRT::IntVersionTag_::Do__lambda_bcadd7633e841ab86fbcf70a798be03c___lambda_fcbe4f000c0cc92cbce445ebce866422___ @ 0x18008E78C
 * Callers:
 *     ?GetAt@?$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@@Z @ 0x18008FB20 (-GetAt@-$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V-$Vector@.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008E368 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile______XWinRT::IntVersionTag_::Do__lambda_bcadd7633e841ab86fbcf70a798be03c___lambda_fcbe4f000c0cc92cbce445ebce866422___(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a3 + 40LL) + 48LL))(
           *(_QWORD *)(*(_QWORD *)a3 + 40LL),
           **(unsigned int **)(a3 + 8),
           **(_QWORD **)(a3 + 16));
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(**a4);
        ***a4 = 0LL;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
