/*
 * XREFs of ?GetAt@?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@@Z @ 0x180090380
 * Callers:
 *     <none>
 * Callees:
 *     ??$Construct@UICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@PEAU234567@@Z @ 0x18008EB2C (--$Construct@UICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@InterfaceLifetimeTraits@.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008EB58 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800C8648 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>::GetAt(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v9, a1 + 72, &v8);
  v6 = v8;
  if ( v8 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(a3);
      v6 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile>(
             a3,
             *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v4));
    }
  }
  if ( v9 )
  {
    if ( *(_DWORD *)v9 == 1 )
      --*(_DWORD *)(v9 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v9 + 8));
  }
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
