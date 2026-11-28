/*
 * XREFs of ?get_Value@?$SimpleKeyValuePair@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802A3F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1802A22BC (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1>::get_Value(
        Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,1> *this,
        IInspectable **value)
{
  unsigned int v2; // ebx
  XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie *pRefCookie; // rcx
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *> > sValue; // [rsp+20h] [rbp-18h]

  v2 = 0;
  sValue = this->_sValue;
  pRefCookie = this->_sValue._value._pRefCookie;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)sValue, 8)) )
  {
    return (unsigned int)XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(pRefCookie, value);
  }
  else
  {
    *value = (IInspectable *)sValue._value._pRefCookie;
    if ( pRefCookie )
      (*(void (__fastcall **)(XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie
                                                                                                  + 8LL))(pRefCookie);
  }
  return v2;
}
