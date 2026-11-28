/*
 * XREFs of EfspCheckBarePFileHeader @ 0x1C0254B18
 * Callers:
 *     EfspGetHeaderType @ 0x1C0255270 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspCheckBarePFileHeader(unsigned __int64 Source1, unsigned int a2, int *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v6; // rsi
  int v7; // ebp
  __int64 v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // eax

  v3 = 0;
  *a3 = 0;
  v6 = Source1;
  v7 = 0;
  if ( a2 <= 0x12 )
  {
    v8 = 4288LL;
LABEL_3:
    v3 = -1073739509;
    EfspTraceLogAssert(Source1, 6LL, v8, 3221227787LL);
    return v3;
  }
  if ( RtlCompareMemory((const void *)Source1, ".pfile", 6uLL) == 6 )
  {
    v7 = 2;
  }
  else
  {
    if ( RtlCompareMemory((const void *)v6, ".appx_", 6uLL) != 6 )
      goto LABEL_19;
    v7 = 3;
  }
  if ( *(_DWORD *)(v6 + 6) != 2 || *(_DWORD *)(v6 + 10) != 1 )
  {
    v8 = 4330LL;
    goto LABEL_3;
  }
  Source1 = 0xFFFFFFFFLL;
  v9 = -1;
  if ( *(_DWORD *)(v6 + 14) < 0xFFFFFFEE )
    v9 = *(_DWORD *)(v6 + 14) + 18;
  v3 = *(_DWORD *)(v6 + 14) >= 0xFFFFFFEE ? 0xC0000095 : 0;
  if ( (unsigned int)(*(_DWORD *)(v6 + 14) + 18) >= 0x12 )
  {
    v10 = v9 + 40;
    if ( v9 + 40 >= v9 )
      Source1 = v10;
    v3 = v10 < v9 ? 0xC0000095 : 0;
    if ( v10 >= v9 )
    {
      if ( a2 < (unsigned int)Source1 )
      {
        v8 = 4353LL;
        goto LABEL_3;
      }
LABEL_19:
      *a3 = v7;
    }
  }
  return v3;
}
