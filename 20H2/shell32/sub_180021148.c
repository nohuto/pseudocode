/*
 * XREFs of sub_180021148 @ 0x180021148
 * Callers:
 *     sub_180021080 @ 0x180021080 (sub_180021080.c)
 * Callees:
 *     sub_18002468C @ 0x18002468C (sub_18002468C.c)
 */

__int64 __fastcall sub_180021148(DirectUI::Element *a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18002468C(a1, a1, 0LL, &v5);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v2 = DirectUI::Element::Add(a1, v5);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v3, 1);
    else
      *((_QWORD *)a1 + 32) = v3;
  }
  return (unsigned int)v2;
}
