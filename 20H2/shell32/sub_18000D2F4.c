/*
 * XREFs of sub_18000D2F4 @ 0x18000D2F4
 * Callers:
 *     sub_18000D238 @ 0x18000D238 (sub_18000D238.c)
 *     sub_18000D270 @ 0x18000D270 (sub_18000D270.c)
 *     sub_180582A60 @ 0x180582A60 (sub_180582A60.c)
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 *     sub_180582904 @ 0x180582904 (sub_180582904.c)
 */

int __fastcall sub_18000D2F4(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v3; // rax
  __int64 v5; // rcx
  int v6; // ebx
  bool v7; // si
  struct DirectUI::Element *Parent; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(v3) = a3 - 2;
  v5 = *(_QWORD *)(a1 + 208);
  v6 = a3;
  v7 = (_DWORD)a3 == 0;
  if ( v5 )
  {
    LOBYTE(a3) = (unsigned int)v3 <= 1;
    LODWORD(v3) = sub_180580CB0(v5, a2, a3);
    if ( (int)v3 < 0 )
      LODWORD(v3) = sub_1801E13B8(retaddr, 124LL, "shell\\shell32\\banners\\bannerbase.cpp");
    if ( v6 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v3 = (DirectUI::Element *)sub_180582904(Parent);
      if ( v3 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 196LL) != 10 )
          LODWORD(v3) = DirectUI::Element::SetLayoutPos(v3, v6 != 0 ? -3 : 1);
      }
    }
    *(_BYTE *)(a1 + 216) = v7;
  }
  return (int)v3;
}
