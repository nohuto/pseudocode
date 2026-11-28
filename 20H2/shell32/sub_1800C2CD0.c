/*
 * XREFs of sub_1800C2CD0 @ 0x1800C2CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 */

__int64 __fastcall sub_1800C2CD0(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  bool v5; // zf

  *a2 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
  v4 = sub_18006C028(*(_QWORD *)(a1 + 1304));
  v5 = *a2 == 2;
  a2[1] = v4;
  if ( v5 && (unsigned int)SHCORE_192(20LL) )
    *a2 = 1;
  return 0LL;
}
