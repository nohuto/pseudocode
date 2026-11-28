/*
 * XREFs of ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x18004E47C
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18004D770 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
IAgileReference **__fastcall wil::com_agile_query<IServiceProvider * &>(
        IAgileReference **ppAgileReference,
        IUnknown **a2)
{
  IUnknown *v3; // r8
  HRESULT AgileReference; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     v3,
                     ppAgileReference);
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67B,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)AgileReference,
      1);
    __debugbreak();
  }
  return ppAgileReference;
}
