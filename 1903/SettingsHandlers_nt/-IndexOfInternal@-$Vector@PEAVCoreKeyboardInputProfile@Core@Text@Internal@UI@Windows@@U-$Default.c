/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@IPEAU678295@PEAIPEAE@Z @ 0x180090834
 * Callers:
 *     ?IndexOf@?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@Internal@Collections@Foundation@Windows@@UEAAJPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@PEAIPEAE@Z @ 0x1800906C0 (-IndexOf@-$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U-$DefaultEquality.c)
 * Callees:
 *     ??$?RUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@0PEA_N@Z @ 0x18008E160 (--$-RUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>::IndexOfInternal(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v11; // eax
  bool v13; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v13 = 0;
  v7 = 0;
  if ( a3 )
  {
    while ( (int)v6 >= 0 )
    {
      v11 = XWinRT::InterfaceEquals::operator()<Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile>(
              v6,
              a4,
              *a2,
              &v13);
      v6 = (unsigned int)v11;
      if ( v11 >= 0 && v13 )
      {
        *a6 = 1;
        *a5 = v7;
        return (unsigned int)v6;
      }
      ++v7;
      ++a2;
      if ( v7 >= a3 )
        return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
