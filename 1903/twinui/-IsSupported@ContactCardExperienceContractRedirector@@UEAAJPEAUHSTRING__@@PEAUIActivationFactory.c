/*
 * XREFs of ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z @ 0x1801D1830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801D21C4 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::IsSupported(
        ContactCardExperienceContractRedirector *this,
        HSTRING__ *contractId,
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *context,
        unsigned __int8 *result)
{
  HRESULT Extension; // eax
  unsigned int v6; // ebx
  unsigned __int64 v8; // [rsp+20h] [rbp-138h]
  wchar_t activatableClassId[128]; // [rsp+30h] [rbp-128h] BYREF
  void *retaddr; // [rsp+158h] [rbp+0h]

  *result = 0;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(
                this,
                contractId,
                context,
                activatableClassId,
                v8);
  v6 = Extension;
  if ( Extension >= 0 )
  {
    if ( activatableClassId[0] )
      *result = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Au,
      "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      Extension);
    return v6;
  }
}
