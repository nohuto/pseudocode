/*
 * XREFs of sub_1802F3BF0 @ 0x1802F3BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802EE65C @ 0x1802EE65C (sub_1802EE65C.c)
 */

__int64 __fastcall sub_1802F3BF0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // r8
  unsigned int v8; // r9d
  volatile signed __int32 *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x178uLL);
  if ( v6 )
    v9 = (volatile signed __int32 *)sub_1802EE65C((__int64)v6, 0, v7, v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v5 = sub_18002C9E0((__int64)v9, a2, a3);
    sub_180025C10(v9);
  }
  return v5;
}
