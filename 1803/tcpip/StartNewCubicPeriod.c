/*
 * XREFs of StartNewCubicPeriod @ 0x1C0071300
 * Callers:
 *     CubicDupAckCallback @ 0x1C0001754 (CubicDupAckCallback.c)
 *     CubicTimeoutCallback @ 0x1C0071264 (CubicTimeoutCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0111B00 (CubicEcnEchoCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StartNewCubicPeriod(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // eax
  unsigned int v6; // r9d
  int v7; // r8d
  int v8; // r11d
  unsigned int v9; // edx
  int v10; // ecx
  __int64 result; // rax

  *(_QWORD *)a1 = MEMORY[0xFFFFF78000000008];
  v4 = a2;
  *(_DWORD *)(a1 + 20) = a2;
  if ( a2 < *(_DWORD *)(a1 + 24) )
  {
    v4 = 17 * a2 / 0x14;
    *(_DWORD *)(a1 + 20) = v4;
  }
  *(_DWORD *)(a1 + 24) = a2;
  v6 = 0;
  v7 = 0;
  v8 = 30;
  v9 = (1536 * (v4 / a3)) >> 2;
  do
  {
    v10 = 2 * v7;
    v7 = 2 * v7 + 1;
    v6 = ((v9 >> v8) & 7) + 8 * v6;
    result = (unsigned int)(v7 * v7 * v7);
    if ( (unsigned int)result > v6 )
      v7 = v10;
    v8 -= 3;
  }
  while ( v8 >= 0 );
  *(_QWORD *)(a1 + 8) = (unsigned __int64)(unsigned int)(1000 * v7) >> 3;
  return result;
}
