/*
 * XREFs of sub_180465668 @ 0x180465668
 * Callers:
 *     sub_18046408C @ 0x18046408C (sub_18046408C.c)
 * Callees:
 *     sub_180462E7C @ 0x180462E7C (sub_180462E7C.c)
 *     sub_180463488 @ 0x180463488 (sub_180463488.c)
 */

__int64 __fastcall sub_180465668(struct DirectUI::Element *a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180462E7C((__int64)a1, a1, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = (DirectUI::Element *)sub_180463488((__int64)v5);
    v2 = DirectUI::Element::SetID(v3, L"CBE_Content");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(a1, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0) )
    {
      DirectUI::Element::Destroy(v5, 0);
    }
    else
    {
      *((_QWORD *)a1 + 30) = v3;
    }
  }
  return (unsigned int)v2;
}
