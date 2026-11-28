/*
 * XREFs of ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x180012580
 * Callers:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x18001244C (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAssocShellElement::_IsNeverDefault(CAssocShellElement *this, struct IQuerySource *a2)
{
  return (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const unsigned __int16 *))(*(_QWORD *)a2 + 56LL))(
           a2,
           0LL,
           L"NeverDefault") >= 0;
}
