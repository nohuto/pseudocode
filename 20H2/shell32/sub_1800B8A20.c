/*
 * XREFs of sub_1800B8A20 @ 0x1800B8A20
 * Callers:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 * Callees:
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_180053530 @ 0x180053530 (sub_180053530.c)
 *     sub_1800B8AD0 @ 0x1800B8AD0 (sub_1800B8AD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800B8A20(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  ITEMIDLIST *v6; // rdi

  *(_DWORD *)(a1 + 40) = 0;
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && (unsigned __int8)sub_1800B8AD0() )
  {
    v6 = (ITEMIDLIST *)sub_180053530(0, a2, *(unsigned __int16 **)(a1 + 88), *(IMalloc **)(a1 + 8));
    CoTaskMemFree(0LL);
    if ( v6 )
      sub_18004E8B0(*(_QWORD *)(a1 + 48), v6, a3, 0LL);
    CoTaskMemFree(v6);
  }
  ++*(_DWORD *)(a1 + 84);
}
