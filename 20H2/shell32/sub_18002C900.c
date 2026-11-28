/*
 * XREFs of sub_18002C900 @ 0x18002C900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_18002CA30 @ 0x18002CA30 (sub_18002CA30.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_18002C900(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x1A0uLL);
  if ( v6 )
    v7 = (volatile signed __int32 *)sub_18002CA30(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18002C980(v7, a2, a3);
    sub_180025C10(v7);
  }
  return v5;
}
