/*
 * XREFs of sub_18020BCC0 @ 0x18020BCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020BCC0(__int64 a1, __int64 *a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax

  v3 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 1164);
  *((_DWORD *)a2 + 4) = *(_DWORD *)(a1 + 1180);
  v7 = *(_DWORD *)(a1 + 1184);
  v8 = 0;
  *a3 = v7;
  if ( !*((_DWORD *)a2 + 4) )
  {
    v9 = *a2;
    if ( !*a2 )
      v9 = a2[1];
    if ( !v9 )
      v8 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return v8;
}
