/*
 * XREFs of sub_1804DC850 @ 0x1804DC850
 * Callers:
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 * Callees:
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     sub_1804DAE94 @ 0x1804DAE94 (sub_1804DAE94.c)
 *     sub_1804DCB0C @ 0x1804DCB0C (sub_1804DCB0C.c)
 *     sub_1804E3538 @ 0x1804E3538 (sub_1804E3538.c)
 *     sub_1805673B4 @ 0x1805673B4 (sub_1805673B4.c)
 */

__int64 __fastcall sub_1804DC850(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  _BYTE *v5; // rcx
  char *v6; // rdi
  char v8; // [rsp+50h] [rbp+18h] BYREF
  char *v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = -2147024882;
  if ( sub_1800C48EC(a1) )
  {
    v5 = *(_BYTE **)(a1 + 1048);
    v6 = 0LL;
    v9 = 0LL;
    if ( v5 && (*v5 & 1) != 0 )
    {
      v8 = 0;
      if ( (int)sub_1804DAE94((__int64)v5, 0LL, &v9, &v8) >= 0 && !v8 && (**(_DWORD **)(a1 + 1048) & 0x8000) != 0 )
        sub_1804DCB0C(a1);
      v6 = v9;
    }
    v4 = sub_1805673B4(*(_QWORD *)(a1 + 1040), a2, v6);
    CoTaskMemFree(v6);
    if ( a2 )
    {
      sub_1804E3538();
      *(_BYTE *)(a1 + 106) = 1;
    }
  }
  return v4;
}
