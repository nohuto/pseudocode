/*
 * XREFs of deflateReset @ 0x180188A78
 * Callers:
 *     deflateInit2_ @ 0x18018889C (deflateInit2_.c)
 * Callees:
 *     lm_init @ 0x1801896CC (lm_init.c)
 *     _tr_init @ 0x18018A3DC (_tr_init.c)
 */

__int64 __fastcall deflateReset(__int64 a1)
{
  __int64 v1; // r10
  int v2; // eax

  if ( !a1 )
    return 4294967294LL;
  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 || !*(_QWORD *)(a1 + 48) || !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 72) = 2;
  *(_QWORD *)(v1 + 32) = *(_QWORD *)(v1 + 16);
  v2 = *(_DWORD *)(v1 + 44);
  *(_DWORD *)(v1 + 40) = 0;
  if ( v2 < 0 )
  {
    *(_DWORD *)(v1 + 44) = 0;
    v2 = 0;
  }
  *(_DWORD *)(v1 + 8) = v2 != 0 ? 113 : 42;
  *(_DWORD *)(a1 + 76) = 1;
  *(_DWORD *)(v1 + 52) = 0;
  tr_init(v1);
  lm_init();
  return 0LL;
}
