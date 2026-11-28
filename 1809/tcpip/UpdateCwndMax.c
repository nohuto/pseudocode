/*
 * XREFs of UpdateCwndMax @ 0x1C0033128
 * Callers:
 *     CubicNotifyEvent @ 0x1C00327F0 (CubicNotifyEvent.c)
 *     CubicEcnEchoCallback @ 0x1C01486B4 (CubicEcnEchoCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdateCwndMax(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 result; // rax
  unsigned __int64 v7; // r8
  int v8; // r10d
  int v9; // r9d
  unsigned int v10; // edx
  int v11; // ecx

  *(_DWORD *)(a1 + 16) = a2;
  result = a2;
  if ( a2 < *(_DWORD *)(a1 + 20) )
  {
    result = 17 * a2 / 0x14;
    *(_DWORD *)(a1 + 16) = result;
  }
  v7 = 0LL;
  *(_DWORD *)(a1 + 20) = a2;
  if ( !a4 )
  {
    v8 = 30;
    v9 = 0;
    v10 = (1536 * ((unsigned int)result / a3)) >> 2;
    do
    {
      v11 = 2 * v9;
      v9 = 2 * v9 + 1;
      LODWORD(v7) = ((v10 >> v8) & 7) + 8 * v7;
      result = (unsigned int)(v9 * v9 * v9);
      if ( (unsigned int)result > (unsigned int)v7 )
        v9 = v11;
      v8 -= 3;
    }
    while ( v8 >= 0 );
    v7 = (unsigned __int64)(unsigned int)(1000 * v9) >> 3;
  }
  *(_QWORD *)(a1 + 8) = v7;
  return result;
}
