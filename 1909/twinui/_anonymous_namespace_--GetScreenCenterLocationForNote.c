/*
 * XREFs of _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802E01B8
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180300AB4 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802DFF5C (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802E1578 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 */

__int64 __fastcall anonymous_namespace_::GetScreenCenterLocationForNote(
        __int64 a1,
        _DWORD *a2,
        int *a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *v5; // r14
  int v8; // edi
  int v9; // esi
  unsigned __int64 NoteMinSize; // rax
  int v11; // edx
  int v12; // r8d
  unsigned __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // r8d
  int v17; // edx
  __int64 result; // rax
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-Ch]
  int v23; // [rsp+28h] [rbp-8h]
  int v24; // [rsp+2Ch] [rbp-4h]
  __int64 v25; // [rsp+68h] [rbp+38h]
  __int64 v26; // [rsp+68h] [rbp+38h]
  __int64 v27; // [rsp+80h] [rbp+50h]

  v5 = a2 + 5;
  v8 = (a2[5] + a2[7]) / 2;
  v9 = (a2[6] + a2[8]) / 2;
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(a1);
  v11 = *a3;
  v12 = a3[1];
  v14 = HIDWORD(NoteMinSize);
  if ( v11 <= (int)NoteMinSize )
    v11 = NoteMinSize;
  LODWORD(v25) = v11;
  v15 = v11;
  if ( v12 <= (int)v14 )
    v12 = v14;
  HIDWORD(v25) = v12;
  *(_QWORD *)a4 = v25;
  LODWORD(v26) = v8 - v11 / 2;
  HIDWORD(v26) = v9 - v12 / 2;
  *(_QWORD *)a5 = v26;
  v16 = *(_DWORD *)(a5 + 4);
  v23 = *(_DWORD *)a4 + v26;
  v17 = *(_DWORD *)(a4 + 4);
  v22 = v16;
  v24 = v16 + v17;
  v21 = v8 - v15 / 2;
  result = anonymous_namespace_::MoveIntoRectIfNeeded(v5, a4, a5, &v21);
  if ( (_BYTE)result )
  {
    v19 = v21;
    v20 = v22;
    LODWORD(v27) = v23 - v21;
    HIDWORD(v27) = v24 - v22;
    *(_QWORD *)a4 = v27;
    result = __PAIR64__(v20, v19);
    *(_QWORD *)a5 = __PAIR64__(v20, v19);
  }
  return result;
}
