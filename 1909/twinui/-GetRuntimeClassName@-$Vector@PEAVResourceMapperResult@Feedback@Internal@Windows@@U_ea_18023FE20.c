/*
 * XREFs of ?GetRuntimeClassName@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023FE20
 * Callers:
 *     ?GetRuntimeClassName@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5E60 (-GetRuntimeClassName@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqua.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.Internal.Feedback.ResourceMapperResult>",
           0x58u,
           a2);
}
