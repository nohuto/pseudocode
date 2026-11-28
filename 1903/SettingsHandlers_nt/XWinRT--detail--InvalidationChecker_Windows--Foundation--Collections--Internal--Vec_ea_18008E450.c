/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile______XWinRT::IntVersionTag_::Do__lambda_26e62c69ee8fb3d589c73f0bf22eeed3___lambda_b16034fb8b1e424496f9a960832bbafc___ @ 0x18008E450
 * Callers:
 *     ?GetMany@?$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@PEAI@Z @ 0x1800900E0 (-GetMany@-$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V-$Vecto.c)
 * Callees:
 *     _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x18008F1E4 (_lambda_cb2b7ed81ab2c163f1f217c20a682c8f_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile______XWinRT::IntVersionTag_::Do__lambda_26e62c69ee8fb3d589c73f0bf22eeed3___lambda_b16034fb8b1e424496f9a960832bbafc___(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a3 + 40LL) + 128LL))(
           *(_QWORD *)(*(_QWORD *)a3 + 40LL),
           **(unsigned int **)(a3 + 8),
           **(unsigned int **)(a3 + 16),
           **(_QWORD **)(a3 + 24),
           **(_QWORD **)(a3 + 32));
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
        lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(a4, v9, v10);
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
