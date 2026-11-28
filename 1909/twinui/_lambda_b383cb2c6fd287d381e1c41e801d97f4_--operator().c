/*
 * XREFs of _lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator() @ 0x1803AB728
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___::DoInvoke @ 0x1803ABBF0 (CSafeElementProxy--InvokeHelper__lambda_b383cb2c6fd287d381e1c41e801d97f4___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802A73F0 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

PVOID *__fastcall lambda_b383cb2c6fd287d381e1c41e801d97f4_::operator()(_DWORD *a1, __int64 a2)
{
  PVOID *result; // rax
  DirectUI::Element *v4; // [rsp+38h] [rbp+10h] BYREF

  result = (PVOID *)ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), (__int64 *)&v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = (PVOID)SharableItemSelectionChangeEvent::SelectionChange;
      *((_DWORD *)result + 8) = *a1;
      DirectUI::Element::_PostEvent(v4, (struct DirectUI::Event *)result, 33784);
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (PVOID *)WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 12),
                          0x1Au,
                          (__int64)&WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids);
      }
    }
  }
  return result;
}
