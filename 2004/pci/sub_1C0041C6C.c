/*
 * XREFs of sub_1C0041C6C @ 0x1C0041C6C
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0060540 @ 0x1C0060540 (sub_1C0060540.c)
 *     sub_1C0060590 @ 0x1C0060590 (sub_1C0060590.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 * Callees:
 *     sub_1C0005D80 @ 0x1C0005D80 (sub_1C0005D80.c)
 */

__int64 __fastcall sub_1C0041C6C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // di
  __int64 v5; // rax
  __int64 result; // rax

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v5 = *(_QWORD *)(a1 + 864);
  else
    LODWORD(v5) = imp_WppRecorderLogGetDefault(off_1C0034008, a2, a3);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(a2) = 4;
    sub_1C0005D80(v5, a2, 2, 14, (__int64)&unk_1C0029BB0, a1, v3);
  }
  result = v3;
  *(_DWORD *)(a1 + 4) = v3;
  return result;
}
