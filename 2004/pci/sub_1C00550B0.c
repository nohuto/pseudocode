/*
 * XREFs of sub_1C00550B0 @ 0x1C00550B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00550EC @ 0x1C00550EC (sub_1C00550EC.c)
 */

__int64 __fastcall sub_1C00550B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // r8
  _DWORD *v9; // rdx

  result = sub_1C00550EC();
  if ( (int)result >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      PoolWithTag[2] = 0LL;
      *(_DWORD *)PoolWithTag = 1131434565;
      v9 = *(_DWORD **)(*(_QWORD *)(a1 + 144) + 144LL);
      *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 104LL) + 292LL);
      *((_DWORD *)PoolWithTag + 3) = v9[2];
      PoolWithTag[2] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 136LL) + 32LL);
      *(_DWORD *)(a5 + 4) = 0;
      *(_QWORD *)(a5 + 16) = sub_1C003E050;
      *(_QWORD *)(a5 + 24) = sub_1C0062D30;
      *(_QWORD *)(a5 + 32) = sub_1C001DCA0;
      *(_QWORD *)(a5 + 40) = sub_1C001DDC0;
      result = 0LL;
      *(_DWORD *)a5 = 65584;
      *(_QWORD *)(a5 + 8) = v8;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
