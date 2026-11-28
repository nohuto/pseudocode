/*
 * XREFs of sub_1800FEECC @ 0x1800FEECC
 * Callers:
 *     sub_1800FEDB0 @ 0x1800FEDB0 (sub_1800FEDB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800FEECC(
        DirectUI::Element *a1,
        DirectUI::Value *a2,
        COLORREF *a3,
        const struct DirectUI::Fill **a4)
{
  unsigned int Int; // eax
  const struct DirectUI::Fill *SolidBrush; // rax
  COLORREF v10; // ecx
  const struct DirectUI::Fill *v11; // rdi

  if ( DirectUI::Value::GetType(a2) == 1 )
  {
    Int = DirectUI::Value::GetInt(a2);
    SolidBrush = (const struct DirectUI::Fill *)(ARGBColorFromEnumI(Int) & 0xFFFFFF);
    *a3 = (unsigned int)SolidBrush;
    if ( a4 )
    {
      v10 = (unsigned int)SolidBrush;
LABEL_4:
      SolidBrush = (const struct DirectUI::Fill *)CreateSolidBrush(v10);
      *a4 = SolidBrush;
    }
  }
  else
  {
    LODWORD(SolidBrush) = DirectUI::Value::GetType(a2);
    if ( (_DWORD)SolidBrush == 9 )
    {
      SolidBrush = DirectUI::Value::GetFill(a2);
      v11 = SolidBrush;
      if ( *((_BYTE *)SolidBrush + 11) >= 0xFAu && *(_BYTE *)SolidBrush == 2 )
      {
        LODWORD(SolidBrush) = DirectUI::Element::GetColorize(a1);
        v10 = *((_DWORD *)v11 + 2) & 0xFFFFFF;
        *a3 = v10;
        if ( a4 )
          goto LABEL_4;
      }
    }
  }
  return (int)SolidBrush;
}
