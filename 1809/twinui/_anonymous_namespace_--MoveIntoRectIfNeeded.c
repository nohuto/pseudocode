/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802C4320
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802C2FB8 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802DE900 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802C5DC0 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(int *a1, int *a2, int *a3, __int64 a4)
{
  int v4; // r14d
  int v7; // esi
  int v11; // eax
  int v12; // ebp
  int v13; // r11d
  int v14; // r9d
  int v15; // r12d
  int v16; // r8d
  int v17; // edx
  int v18; // r10d
  int v19; // ecx
  int v20; // r8d
  int v21; // eax
  int v22; // eax
  __int128 v23; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *a3;
  v7 = a3[1];
  if ( *a3 >= *a1 && v4 + *a2 <= a1[2] && v7 >= a1[1] && v7 + a2[1] <= a1[3] )
    return 0;
  v11 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = 10;
  v13 = 10;
  LODWORD(v23) = *a3;
  DWORD2(v23) = *a2 + *a3;
  DWORD1(v23) = a3[1];
  HIDWORD(v23) = DWORD1(v23) + a2[1];
  *(_OWORD *)a4 = v23;
  v14 = *a2;
  v15 = a2[1];
  v16 = a1[2];
  v17 = v16 - *a1;
  v18 = a1[3] - a1[1];
  if ( *a2 >= v17 - 20 )
    v14 = a1[2] - *a1 - 20;
  v19 = a2[1];
  if ( v15 >= v18 - 20 )
    v19 = v18 - 20;
  if ( v14 < 0 )
  {
    v14 = *a2;
    if ( *a2 >= v17 )
      v14 = a1[2] - *a1;
    if ( v14 >= v17 )
      v12 = 0;
    else
      v12 = (v17 - v14) / 2;
  }
  if ( v19 < 0 )
  {
    v19 = a2[1];
    if ( v15 >= v18 )
      v19 = a1[3] - a1[1];
    if ( v19 >= v18 )
      v13 = 0;
    else
      v13 = (v18 - v19) / 2;
  }
  if ( v4 <= *a1 )
  {
    *(_DWORD *)a4 = v12;
    *(_DWORD *)(a4 + 8) = v14 + v12;
    v16 = a1[2];
  }
  if ( v4 >= v16 || *(_DWORD *)(a4 + 8) >= v16 )
  {
    v20 = v16 - v14 - v12;
    *(_DWORD *)a4 = v20;
    *(_DWORD *)(a4 + 8) = v20 + v14;
  }
  if ( v7 <= a1[1] )
  {
    *(_DWORD *)(a4 + 4) = v13;
    *(_DWORD *)(a4 + 12) = v19 + v13;
  }
  v21 = a1[3];
  if ( v7 >= v21 || *(_DWORD *)(a4 + 12) >= v21 )
  {
    v22 = v21 - v19 - v13;
    *(_DWORD *)(a4 + 4) = v22;
    *(_DWORD *)(a4 + 12) = v19 + v22;
  }
  return 1;
}
