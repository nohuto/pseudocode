/*
 * XREFs of sub_1C0055050 @ 0x1C0055050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00550EC @ 0x1C00550EC (sub_1C00550EC.c)
 */

__int64 __fastcall sub_1C0055050(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // al
  __int64 result; // rax
  char *PoolWithTag; // rax

  v5 = *(_BYTE *)(a1 + 41);
  if ( (v5 || *(_BYTE *)(a1 + 42) != 1) && (v5 != 3 || *(_BYTE *)(a1 + 42)) )
    return 3221225473LL;
  result = sub_1C00550EC();
  if ( (int)result >= 0 )
  {
    *(_OWORD *)a5 = 0LL;
    *(_OWORD *)(a5 + 16) = 0LL;
    *(_OWORD *)(a5 + 32) = 0LL;
    *(_DWORD *)a5 = 65584;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      *(_QWORD *)(PoolWithTag + 4) = 0LL;
      *((_DWORD *)PoolWithTag + 3) = 0;
      *(_DWORD *)PoolWithTag = 1937068364;
      *((_QWORD *)PoolWithTag + 2) = a1;
      *(_QWORD *)(a5 + 8) = PoolWithTag;
      *(_QWORD *)(a5 + 16) = sub_1C003E040;
      *(_QWORD *)(a5 + 24) = sub_1C0062870;
      *(_QWORD *)(a5 + 32) = sub_1C00628A0;
      *(_QWORD *)(a5 + 40) = sub_1C0062A40;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
