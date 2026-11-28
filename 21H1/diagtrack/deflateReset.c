/*
 * XREFs of deflateReset @ 0x1800D4D70
 * Callers:
 *     deflateInit2_ @ 0x1800D4BE8 (deflateInit2_.c)
 * Callees:
 *     _tr_init @ 0x1800D4E24 (_tr_init.c)
 *     lm_init @ 0x1800D4E9C (lm_init.c)
 *     adler32 @ 0x1800D653C (adler32.c)
 */

__int64 __fastcall deflateReset(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edx
  int v4; // eax

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 || !*(_QWORD *)(a1 + 48) || !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 72) = 2;
  *(_DWORD *)(v2 + 40) = 0;
  v3 = *(_DWORD *)(v2 + 44);
  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v2 + 16);
  if ( v3 < 0 )
  {
    v3 = -v3;
    *(_DWORD *)(v2 + 44) = v3;
  }
  *(_DWORD *)(v2 + 8) = v3 != 0 ? 42 : 113;
  if ( v3 == 2 )
    v4 = 0;
  else
    v4 = adler32(0LL, 0LL, 0LL);
  *(_DWORD *)(a1 + 76) = v4;
  *(_DWORD *)(v2 + 64) = 0;
  tr_init(v2);
  lm_init();
  return 0LL;
}
