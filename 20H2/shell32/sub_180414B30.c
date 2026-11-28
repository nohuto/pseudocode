/*
 * XREFs of sub_180414B30 @ 0x180414B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 */

void __fastcall sub_180414B30(__int64 a1, __int64 a2, __int64 a3, int a4, DirectUI::Value *a5, DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rbx
  struct DirectUI::Event *v8; // rax

  if ( *(_QWORD *)(a1 + 152) == a2 && sub_1800D7738(a3, a4, DirectUI::Element::ExtentProp) )
  {
    Size = DirectUI::Value::GetSize(a5);
    if ( Size->cx != DirectUI::Value::GetSize(a6)->cx )
    {
      v8 = (struct DirectUI::Event *)sub_180099B30(0x20uLL);
      if ( v8 )
        *((_QWORD *)v8 + 1) = 0LL;
      *(_QWORD *)v8 = a1 - 264;
      *((_QWORD *)v8 + 1) = off_1806D45D0;
      DirectUI::Element::_PostEvent((DirectUI::Element *)(a1 - 264), v8, 33784);
    }
  }
}
