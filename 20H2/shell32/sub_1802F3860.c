/*
 * XREFs of sub_1802F3860 @ 0x1802F3860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802EE468 @ 0x1802EE468 (sub_1802EE468.c)
 */

__int64 __fastcall sub_1802F3860(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x170uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x170uLL);
    v8 = (volatile signed __int32 *)sub_1802EE468(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = sub_18002C9E0((__int64)v8, a2, a3);
    sub_180025C10(v8);
  }
  return v5;
}
