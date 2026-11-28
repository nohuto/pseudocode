/*
 * XREFs of NtfsGetFileSizes @ 0x1C01F06B8
 * Callers:
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01F03B8 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C0003810 (NtfsGetScbFileSizes.c)
 */

__int64 __fastcall NtfsGetFileSizes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v5; // r8
  __int64 result; // rax

  v5 = 0;
  if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 512) + 4LL) == 128 )
  {
    *a4 = *(_QWORD *)(a3 + 272);
    result = *(_QWORD *)(a3 + 264);
    a4[1] = *(_QWORD *)(result + 8);
  }
  else
  {
    if ( a1 )
    {
      if ( *(_QWORD *)(a1 + 56) == a2 )
        v5 = 1;
    }
    return NtfsGetScbFileSizes(a2, a4, v5);
  }
  return result;
}
