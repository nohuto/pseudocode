/*
 * XREFs of sub_18030A440 @ 0x18030A440
 * Callers:
 *     sub_180303F40 @ 0x180303F40 (sub_180303F40.c)
 * Callees:
 *     sub_18030FEDC @ 0x18030FEDC (sub_18030FEDC.c)
 *     sub_1803170F4 @ 0x1803170F4 (sub_1803170F4.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 */

__int64 __fastcall sub_18030A440(__int64 a1, char a2)
{
  char v3; // r14
  char v4; // cl
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _DWORD *v8; // rax
  unsigned int v9; // eax
  int v10; // ecx
  DirectUI::Element *v11; // rcx
  __int64 v12; // rcx

  v3 = 0;
  v4 = 0;
  v6 = -2147467259;
  v7 = *(_QWORD **)(a1 + 504);
  if ( *v7 && (v8 = (_DWORD *)v7[1], v4 = 1, v8) && *v8 == 2 )
  {
    return 0;
  }
  else
  {
    *(_BYTE *)(a1 + 136) = a2;
    if ( !v4 )
    {
      v9 = *(_DWORD *)(a1 + 192);
      if ( v9 > 0xF || (v10 = 41477, !_bittest(&v10, v9)) )
        v3 = 1;
    }
    if ( *(_BYTE *)(a1 + 512) )
    {
      v11 = *(DirectUI::Element **)(a1 + 128);
      *((_BYTE *)v11 + 200) = 1;
      DirectUI::Element::EnsureVisible(v11);
    }
    if ( !v3 || (int)sub_1803172C0(a1 - 24, 4 - (unsigned int)(*(_BYTE *)(a1 + 512) != 0)) < 0 )
    {
      v12 = a1 - 24;
      if ( a2 )
        return (unsigned int)sub_1803170F4(v12);
      else
        return (unsigned int)sub_18030FEDC(v12);
    }
  }
  return v6;
}
