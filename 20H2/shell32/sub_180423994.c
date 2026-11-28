/*
 * XREFs of sub_180423994 @ 0x180423994
 * Callers:
 *     sub_180422CD0 @ 0x180422CD0 (sub_180422CD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180423A24 @ 0x180423A24 (sub_180423A24.c)
 */

struct DirectUI::Element *__fastcall sub_180423994(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Element *result; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // rcx

  result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 368LL))(a1);
  if ( (_DWORD)result != -1 )
  {
    v5 = StrToID(L"text");
    result = DirectUI::Element::FindDescendent(a1, v5);
    v6 = result;
    if ( result )
    {
      v7 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 368LL))(a1);
      return (struct DirectUI::Element *)sub_180423A24(v8, v6, v7, a2);
    }
  }
  return result;
}
