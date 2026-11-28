/*
 * XREFs of sub_180311510 @ 0x180311510
 * Callers:
 *     sub_1803198B0 @ 0x1803198B0 (sub_1803198B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180300FDC @ 0x180300FDC (sub_180300FDC.c)
 *     sub_180470E54 @ 0x180470E54 (sub_180470E54.c)
 *     sub_180470E80 @ 0x180470E80 (sub_180470E80.c)
 *     sub_180471128 @ 0x180471128 (sub_180471128.c)
 */

__int64 __fastcall sub_180311510(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  int v5; // ebx
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rax
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  void *v15; // rcx

  v3 = (void **)(a1 + 552);
  v5 = sub_180471128(a1, a2, a3, a1 + 552);
  if ( v5 >= 0 )
  {
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = (DirectUI::Element *)sub_180300FDC((__int64)Descendent);
    DirectUI::Element::GetWidth(v9);
    v14 = sub_180470E80((unsigned int)*v3, v11, v12, v13, v10);
    v15 = *v3;
    v5 = v14;
    if ( v14 < 0 )
    {
      sub_180111ECC(v15);
      *v3 = 0LL;
    }
    else
    {
      sub_180470E54(v15);
    }
  }
  return (unsigned int)v5;
}
