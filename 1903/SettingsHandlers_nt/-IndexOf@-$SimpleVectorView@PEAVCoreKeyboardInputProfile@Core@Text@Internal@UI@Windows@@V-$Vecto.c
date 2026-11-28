/*
 * XREFs of ?IndexOf@?$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@PEAIPEAE@Z @ 0x180090640
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback______XWinRT::IntVersionTag_::Do__lambda_739c39bc8a85ea735754811a06b2b1ae___lambda_aaa34dd7f88f14c99814ba96f6d623ee___ @ 0x18008E524 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18008E524.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,XWinRT::IntVersionTag,0>::IndexOf(
        __int64 a1,
        ...)
{
  __int64 v1; // rdx
  _QWORD v3[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v4[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+68h] [rbp+18h] BYREF
  va_list va; // [rsp+68h] [rbp+18h]
  _DWORD *v7; // [rsp+70h] [rbp+20h] BYREF
  va_list va1; // [rsp+70h] [rbp+20h]
  _BYTE *v9; // [rsp+78h] [rbp+28h] BYREF
  va_list va2; // [rsp+78h] [rbp+28h]
  va_list va3; // [rsp+80h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v9 = va_arg(va3, _BYTE *);
  *v7 = 0;
  v4[0] = (_QWORD *)a1;
  *v9 = 0;
  v1 = *(_QWORD *)(a1 + 40);
  va_copy((va_list)v3, va1);
  va_copy((va_list)&v3[1], va2);
  va_copy((va_list)&v4[1], va);
  va_copy((va_list)&v4[2], va1);
  va_copy((va_list)&v4[3], va2);
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback______XWinRT::IntVersionTag_::Do__lambda_739c39bc8a85ea735754811a06b2b1ae___lambda_aaa34dd7f88f14c99814ba96f6d623ee___(
           (unsigned int *)(a1 + 48),
           v1,
           v4,
           (__int64)v3);
}
