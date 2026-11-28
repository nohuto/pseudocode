/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802B57DC
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802B42B8 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802CD8F8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802B7490 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(int *a1, int *a2, int *a3, int *a4)
{
  int v4; // r14d
  int v7; // esi
  int v11; // eax
  int v12; // r9d
  int v13; // r15d
  int v14; // r11d
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  int v18; // r12d
  int v19; // r8d
  int v20; // edx
  int v21; // r10d
  int v22; // ecx
  int v23; // r8d
  int v24; // eax
  int v25; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a3;
  v7 = a3[1];
  if ( *a3 >= *a1 && v4 + *a2 <= a1[2] && v7 >= a1[1] && v7 + a2[1] <= a1[3] )
    return 0;
  v11 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = a3[1];
  v13 = 10;
  v14 = 10;
  v15 = a2[1];
  v16 = *a3 + *a2;
  *a4 = *a3;
  a4[1] = v12;
  a4[2] = v16;
  a4[3] = v12 + v15;
  v17 = *a2;
  v18 = a2[1];
  v19 = a1[2];
  v20 = v19 - *a1;
  v21 = a1[3] - a1[1];
  if ( *a2 >= v20 - 20 )
    v17 = a1[2] - *a1 - 20;
  v22 = a2[1];
  if ( v18 >= v21 - 20 )
    v22 = v21 - 20;
  if ( v17 < 0 )
  {
    v17 = *a2;
    if ( *a2 >= v20 )
      v17 = a1[2] - *a1;
    if ( v17 >= v20 )
      v13 = 0;
    else
      v13 = (v20 - v17) / 2;
  }
  if ( v22 < 0 )
  {
    v22 = a2[1];
    if ( v18 >= v21 )
      v22 = a1[3] - a1[1];
    if ( v22 >= v21 )
      v14 = 0;
    else
      v14 = (v21 - v22) / 2;
  }
  if ( v4 <= *a1 )
  {
    *a4 = v13;
    a4[2] = v17 + v13;
    v19 = a1[2];
  }
  if ( v4 >= v19 || a4[2] >= v19 )
  {
    v23 = v19 - v17 - v13;
    *a4 = v23;
    a4[2] = v23 + v17;
  }
  if ( v7 <= a1[1] )
  {
    a4[1] = v14;
    a4[3] = v22 + v14;
  }
  v24 = a1[3];
  if ( v7 >= v24 || a4[3] >= v24 )
  {
    v25 = v24 - v22 - v14;
    a4[1] = v25;
    a4[3] = v22 + v25;
  }
  return 1;
}
