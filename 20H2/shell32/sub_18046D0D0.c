/*
 * XREFs of sub_18046D0D0 @ 0x18046D0D0
 * Callers:
 *     sub_18046A5B4 @ 0x18046A5B4 (sub_18046A5B4.c)
 *     sub_18046AB68 @ 0x18046AB68 (sub_18046AB68.c)
 *     sub_18046AEC8 @ 0x18046AEC8 (sub_18046AEC8.c)
 *     sub_18046CEF4 @ 0x18046CEF4 (sub_18046CEF4.c)
 *     sub_18046ECFC @ 0x18046ECFC (sub_18046ECFC.c)
 *     sub_18046EF30 @ 0x18046EF30 (sub_18046EF30.c)
 *     sub_18046F050 @ 0x18046F050 (sub_18046F050.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180466D50 @ 0x180466D50 (sub_180466D50.c)
 *     sub_1804706D8 @ 0x1804706D8 (sub_1804706D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046D0D0(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rbx
  _DWORD *Children; // rax
  _QWORD *v9; // rcx
  DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (unsigned __int8)sub_1804706D8(a2, *(unsigned int *)(a1 + 412), *(unsigned int *)(a1 + 408)) )
  {
    v7 = a2 - v4 + 1;
  }
  else
  {
    if ( a2 != *(_DWORD *)(v6 + 420) )
      return v3;
    v7 = 0LL;
    if ( *(_DWORD *)(v6 + 428) != 1 )
      v7 = (unsigned int)(v5 + 1);
  }
  if ( (_DWORD)v7 != -1 )
  {
    v11 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(v6 + 352), &v11);
    if ( Children )
    {
      v9 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v9 = (_QWORD *)*v9;
      v3 = sub_180466D50(v9[v7]);
    }
    sub_1800C5FE4(&v11);
  }
  return v3;
}
