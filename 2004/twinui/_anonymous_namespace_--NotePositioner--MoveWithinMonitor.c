/*
 * XREFs of _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x1802B5288
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x1802B21F0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::NotePositioner::MoveWithinMonitor(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  int v3; // r10d
  int v4; // ebx
  int v5; // edi
  int v6; // r9d
  int v7; // r11d
  int v8; // esi
  int v9; // ecx

  v3 = a1[4];
  v4 = a1[2];
  v5 = v3 - v4;
  v6 = a1[5];
  v7 = a1[3];
  v8 = v6 - v7;
  v9 = a3[3] - a3[1];
  if ( v3 - v4 >= a3[2] - *a3 )
    v5 = a3[2] - *a3;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  if ( v8 >= v9 )
    v8 = v9;
  if ( *(_DWORD *)a2 >= v3 || *(_DWORD *)(a2 + 8) >= v3 )
  {
    *(_DWORD *)(a2 + 8) = v3;
    *(_DWORD *)a2 = v3 - v5;
  }
  else if ( *(_DWORD *)a2 <= v4 )
  {
    *(_DWORD *)a2 = v4;
    *(_DWORD *)(a2 + 8) = v5 + v4;
  }
  if ( *(_DWORD *)(a2 + 4) >= v6 || *(_DWORD *)(a2 + 12) >= v6 )
  {
    *(_DWORD *)(a2 + 12) = v6;
    *(_DWORD *)(a2 + 4) = v6 - v8;
  }
  else if ( *(_DWORD *)(a2 + 4) <= v7 )
  {
    *(_DWORD *)(a2 + 4) = v7;
    *(_DWORD *)(a2 + 12) = v8 + v7;
  }
  return a2;
}
