/*
 * XREFs of inflateReset @ 0x1801E1564
 * Callers:
 *     inflateReset2 @ 0x1801E15D8 (inflateReset2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall inflateReset(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( !a1 )
    return 4294967294LL;
  v1 = *(_QWORD *)(a1 + 40);
  if ( !v1 )
    return 4294967294LL;
  *(_DWORD *)(v1 + 28) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 76) = 1;
  *(_DWORD *)(v1 + 7132) = -1;
  *(_QWORD *)v1 = 0LL;
  *(_DWORD *)(v1 + 12) = 0;
  *(_QWORD *)(v1 + 32) = 0LL;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_DWORD *)(v1 + 52) = 0;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 128) = v1 + 1352;
  *(_QWORD *)(v1 + 96) = v1 + 1352;
  *(_QWORD *)(v1 + 88) = v1 + 1352;
  result = 0LL;
  *(_DWORD *)(v1 + 20) = 0x8000;
  *(_DWORD *)(v1 + 7128) = 1;
  return result;
}
