/*
 * XREFs of WfpSliceIncrement @ 0x1C00BEC70
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0015F70 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpSliceIncrement(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  int v4; // r11d
  int v6; // ebx
  unsigned int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax

  v4 = *(_DWORD *)(a1 + 8);
  v6 = v4;
  while ( 1 )
  {
    if ( !v4 )
    {
      *(_DWORD *)(a1 + 12) = 0;
      *(_QWORD *)a1 = a4;
      *(_DWORD *)(a1 + 8) = 1;
      *(_QWORD *)(a1 + 16) = 1LL;
      *(_DWORD *)(a1 + 24) = 1;
      return;
    }
    if ( *(_QWORD *)a1 == a4 )
    {
      v10 = *(unsigned int *)(a1 + 12);
      goto LABEL_17;
    }
    if ( a4 - *(_QWORD *)a1 == a3 )
      break;
    do
    {
      if ( *(_QWORD *)a1 - (unsigned __int64)(a3 * (v4 - 1)) >= a4 - a3 * (a2 - 1) )
        break;
      v7 = *(_DWORD *)(a1 + 12) - v4 + a2 + 1;
      v8 = (unsigned int)(*(_DWORD *)(a1 + 12) - v4 + 1);
      if ( v7 < a2 )
        v8 = v7;
      *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a1 + 4 * v8 + 24);
      *(_DWORD *)(a1 + 4LL * (unsigned int)v8 + 24) = 0;
      v6 = *(_DWORD *)(a1 + 8) - 1;
      v4 = v6;
      *(_DWORD *)(a1 + 8) = v6;
    }
    while ( v6 );
    v4 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        v4 = *(_DWORD *)(a1 + 8);
        v6 = v4;
        if ( v4 == a2 || *(_QWORD *)a1 >= a4 )
          break;
        *(_QWORD *)a1 += a3;
        *(_DWORD *)(a1 + 8) = v4 + 1;
        v9 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
        *(_DWORD *)(a1 + 12) = v9;
        if ( (unsigned int)v9 >= a2 )
        {
          v9 = (unsigned int)v9 - a2;
          *(_DWORD *)(a1 + 12) = v9;
        }
        *(_DWORD *)(a1 + 4 * v9 + 24) = 0;
      }
    }
  }
  if ( v4 == a2 )
  {
    v11 = *(_DWORD *)(a1 + 12) - v4 + a2 + 1;
    v12 = (unsigned int)(*(_DWORD *)(a1 + 12) - v4 + 1);
    if ( v11 < a2 )
      v12 = v11;
    *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a1 + 4 * v12 + 24);
    *(_DWORD *)(a1 + 4LL * (unsigned int)v12 + 24) = 0;
    v4 = *(_DWORD *)(a1 + 8) - 1;
  }
  ++*(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 8) = v4 + 1;
  v10 = *(unsigned int *)(a1 + 12);
  *(_QWORD *)a1 = a4;
  if ( (unsigned int)v10 >= a2 )
  {
    v10 = (unsigned int)v10 - a2;
    *(_DWORD *)(a1 + 12) = v10;
  }
LABEL_17:
  ++*(_QWORD *)(a1 + 16);
  ++*(_DWORD *)(a1 + 4 * v10 + 24);
}
