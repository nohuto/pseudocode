/*
 * XREFs of sub_18002A14C @ 0x18002A14C
 * Callers:
 *     sub_18002AE64 @ 0x18002AE64 (sub_18002AE64.c)
 * Callees:
 *     sub_18002A218 @ 0x18002A218 (sub_18002A218.c)
 *     sub_18002B2B8 @ 0x18002B2B8 (sub_18002B2B8.c)
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 *     sub_18002B898 @ 0x18002B898 (sub_18002B898.c)
 */

__int64 __fastcall sub_18002A14C(int a1, int a2, DirectUI::Element *a3, int a4, __int64 a5)
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rsi
  int v11; // r9d
  DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v7 = sub_18002B2B8(a1, a2, (unsigned int)L"PropertyField", a4, (__int64)&v13);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v13, v8);
    v10 = sub_18002B898(Descendent);
    v7 = sub_18002B840(v10, a5);
    if ( v7 >= 0 && (v7 = sub_18002A218(v10, a4, 0, v11, 0), v7 >= 0) )
      return (unsigned int)DirectUI::Element::Add(a3, v13);
    else
      DirectUI::Element::Destroy(v13, 1);
  }
  return (unsigned int)v7;
}
