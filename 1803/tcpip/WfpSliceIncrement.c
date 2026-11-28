/*
 * XREFs of WfpSliceIncrement @ 0x1C0090B5C
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C00359C8 (IppInspectLocalDatagramsIn.c)
 *     WfpHistogramInboundIncrement @ 0x1C0090B10 (WfpHistogramInboundIncrement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpSliceIncrement(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  int v4; // r11d
  int v6; // edi
  int v8; // r9d
  __int64 result; // rax
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rax

  v4 = *(_DWORD *)(a1 + 8);
  v6 = v4;
  while ( 1 )
  {
    v8 = v4;
    if ( !v4 )
    {
      *(_DWORD *)(a1 + 12) = 0;
      result = 1LL;
      *(_DWORD *)(a1 + 8) = 1;
      *(_QWORD *)a1 = a4;
      *(_QWORD *)(a1 + 16) = 1LL;
      *(_DWORD *)(a1 + 24) = 1;
      return result;
    }
    if ( *(_QWORD *)a1 == a4 )
    {
      result = *(unsigned int *)(a1 + 12);
      goto LABEL_24;
    }
    if ( a4 - *(_QWORD *)a1 == a3 )
      break;
    v4 = v6;
    if ( v8 )
    {
      do
      {
        v4 = v6;
        if ( *(_QWORD *)a1 - (unsigned __int64)(a3 * (v8 - 1)) >= a4 - a3 * (a2 - 1) )
          break;
        v10 = *(_DWORD *)(a1 + 12) - v8 + a2 + 1;
        v11 = (unsigned int)(*(_DWORD *)(a1 + 12) - v8 + 1);
        if ( v10 < a2 )
          v11 = v10;
        *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a1 + 4 * v11 + 24);
        *(_DWORD *)(a1 + 4LL * (unsigned int)v11 + 24) = 0;
        v4 = *(_DWORD *)(a1 + 8) - 1;
        v8 = v4;
        *(_DWORD *)(a1 + 8) = v4;
        v6 = v4;
      }
      while ( v4 );
    }
    v6 = v4;
    if ( v4 )
    {
      while ( 1 )
      {
        v4 = *(_DWORD *)(a1 + 8);
        v6 = v4;
        if ( v4 == a2 || *(_QWORD *)a1 >= a4 )
          break;
        *(_QWORD *)a1 += a3;
        *(_DWORD *)(a1 + 8) = v4 + 1;
        v12 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
        *(_DWORD *)(a1 + 12) = v12;
        if ( (unsigned int)v12 >= a2 )
        {
          v12 = (unsigned int)v12 - a2;
          *(_DWORD *)(a1 + 12) = v12;
        }
        *(_DWORD *)(a1 + 4 * v12 + 24) = 0;
      }
    }
  }
  if ( v4 == a2 )
  {
    v13 = *(_DWORD *)(a1 + 12) - v4 + a2 + 1;
    v14 = (unsigned int)(*(_DWORD *)(a1 + 12) - v4 + 1);
    if ( v13 < a2 )
      v14 = v13;
    *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a1 + 4 * v14 + 24);
    *(_DWORD *)(a1 + 4LL * (unsigned int)v14 + 24) = 0;
    v8 = --*(_DWORD *)(a1 + 8);
  }
  ++*(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 8) = v8 + 1;
  result = *(unsigned int *)(a1 + 12);
  *(_QWORD *)a1 = a4;
  if ( (unsigned int)result >= a2 )
  {
    result = (unsigned int)result - a2;
    *(_DWORD *)(a1 + 12) = result;
  }
LABEL_24:
  ++*(_QWORD *)(a1 + 16);
  ++*(_DWORD *)(a1 + 4 * result + 24);
  return result;
}
