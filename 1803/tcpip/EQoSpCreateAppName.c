/*
 * XREFs of EQoSpCreateAppName @ 0x1C013BC40
 * Callers:
 *     EQoSGetAppName @ 0x1C013A7F8 (EQoSGetAppName.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall EQoSpCreateAppName(const void **a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  __int64 result; // rax
  _QWORD *v11; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)*(unsigned __int16 *)a1 + 40, 0x6E415145u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_DWORD *)PoolWithTag + 5) = a2;
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)a1;
  *((_WORD *)PoolWithTag + 13) = *(_WORD *)a1;
  if ( *(_WORD *)a1 )
  {
    PoolWithTag[4] = PoolWithTag + 5;
    memmove(PoolWithTag + 5, a1[1], *(unsigned __int16 *)a1);
  }
  else
  {
    PoolWithTag[4] = 0LL;
  }
  v11 = *(_QWORD **)(a3 + 8);
  if ( *v11 != a3 )
    __fastfail(3u);
  v9[1] = v11;
  *v9 = a3;
  *v11 = v9;
  result = 0LL;
  *(_QWORD *)(a3 + 8) = v9;
  *a4 = v9;
  return result;
}
