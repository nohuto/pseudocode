/*
 * XREFs of sub_180466878 @ 0x180466878
 * Callers:
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180466D50 @ 0x180466D50 (sub_180466D50.c)
 *     sub_18046AA7C @ 0x18046AA7C (sub_18046AA7C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180466878(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  _DWORD *Children; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v7 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v7);
  if ( Children )
  {
    while ( v3 < (*Children & 0xFFFFFFFu) )
    {
      v5 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_QWORD *)*v5;
      v6 = sub_180466D50(v5[v3]);
      sub_18046AA7C(v6, *a2, a2[1]);
      ++v3;
    }
  }
  sub_1800C5FE4(&v7);
}
