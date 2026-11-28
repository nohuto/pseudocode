/*
 * XREFs of sub_180465720 @ 0x180465720
 * Callers:
 *     sub_1804644A0 @ 0x1804644A0 (sub_1804644A0.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180465720(DirectUI::Element *a1)
{
  struct DirectUI::Element *result; // rax
  __int64 v3; // rcx
  unsigned __int16 v4; // ax

  result = (struct DirectUI::Element *)*((_QWORD *)a1 + 31);
  if ( !result )
  {
    v3 = *((_QWORD *)a1 + 32);
    if ( v3 )
    {
      v4 = StrToID(v3);
      result = DirectUI::Element::FindDescendent(a1, v4);
      *((_QWORD *)a1 + 31) = result;
    }
  }
  return result;
}
