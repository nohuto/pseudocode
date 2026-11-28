/*
 * XREFs of sub_1804DB420 @ 0x1804DB420
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 *     sub_1804DBFD4 @ 0x1804DBFD4 (sub_1804DBFD4.c)
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 */

void __fastcall sub_1804DB420(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  sub_1804D9EE0((void **)(a1 + 40));
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  sub_1800BA6A0(*(_QWORD *)(a1 + 16), (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804D9EC0, 0LL);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    sub_180025D70(v2);
  sub_1800BA6A0(*(_QWORD *)(a1 + 24), (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804D9EA0, 0LL);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
    sub_180025D70(v3);
  *(_DWORD *)(a1 + 52) = 0;
}
