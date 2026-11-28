/*
 * XREFs of sub_18006DEAC @ 0x18006DEAC
 * Callers:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_18050E118 @ 0x18050E118 (sub_18050E118.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006DEAC(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::Element *v4; // rdi
  __int64 v5; // rbx
  __int64 ClassInfoPtr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v4 = TopLevel;
  if ( TopLevel
    && (v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, ClassInfoPtr)) )
  {
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v4 = 0LL;
  }
  *a2 = v4;
  return result;
}
