/*
 * XREFs of sub_180312730 @ 0x180312730
 * Callers:
 *     sub_1803078A0 @ 0x1803078A0 (sub_1803078A0.c)
 * Callees:
 *     sub_18030B828 @ 0x18030B828 (sub_18030B828.c)
 *     sub_18030BCD0 @ 0x18030BCD0 (sub_18030BCD0.c)
 */

void __fastcall sub_180312730(DirectUI::NativeHWNDHost *a1, _DWORD *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+3Ch] [rbp+14h]

  if ( a2 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
    if ( v2 )
    {
      v5 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v2, v5);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      sub_18030BCD0(a1, (__int64)&v12);
      v8 = sub_18030B828((__int64)a1);
      v9 = v13;
      a2[7] = v13 + v8;
      a2[9] = DesiredSize->cy + v9;
      DirectUI::Element::GetWidth(Descendent);
      v11 = v12 + v10;
      a2[8] = v11;
      a2[6] = v11;
    }
  }
}
