/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionNote @ 0x18025CEC8
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180274DB4 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x18025A710 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x18025CE70 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x18025D250 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x18025D2A4 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x18025D30C (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x18025D374 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x18025D3E0 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x18027C514 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_18027C514.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::NotePositioner::PositionNote(__int64 a1, _OWORD *a2)
{
  __int64 NoteMinSize; // rax
  int v5; // r8d
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // r13d
  const char *v10; // r9
  char v11; // r15
  void *v12; // rdi
  int *v13; // rbx
  __int128 v14; // xmm6
  int v15; // r14d
  char v16; // al
  __int128 v18; // [rsp+30h] [rbp-68h] BYREF
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v22; // [rsp+A0h] [rbp+8h] BYREF

  v18 = 0uLL;
  *a2 = 0uLL;
  *(_DWORD *)a1 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*(_QWORD *)(a1 + 88));
  v5 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= (int)NoteMinSize )
    v5 = NoteMinSize;
  *(_DWORD *)a1 = v5;
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 <= SHIDWORD(NoteMinSize) )
    v6 = HIDWORD(NoteMinSize);
  *(_DWORD *)(a1 + 4) = v6;
  v7 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 40) = v7;
  v8 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 44) = v8;
  *(_DWORD *)(a1 + 48) = v5 + v7;
  *(_DWORD *)(a1 + 52) = v8 + v6;
  v9 = (*(_BYTE *)(a1 + 56) != 0) + 2;
  v19 = 0LL;
  v20 = 0LL;
  try
  {
    if ( *(_BYTE *)(a1 + 56) )
    {
      v22 = 0;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 1;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 3;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 2;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 5;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 4;
    }
    else
    {
      v22 = 1;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 0;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 2;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 3;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 4;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v19,
        &v22);
      v22 = 5;
    }
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
      &v19,
      &v22);
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x39B,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10);
    if ( (_QWORD)v19 )
      operator delete((void *)v19);
    return v22;
  }
  v18 = 0uLL;
  v11 = 0;
  v12 = (void *)v19;
  v13 = (int *)v19;
  v14 = 0uLL;
  while ( v13 != *((int **)&v19 + 1) )
  {
    v15 = *v13;
    v18 = 0uLL;
    if ( v15 )
    {
      switch ( v15 )
      {
        case 1:
          v16 = anonymous_namespace_::NotePositioner::PositionRight(a1, &v18);
          break;
        case 2:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerSE(a1, &v18);
          break;
        case 3:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerSW(a1, &v18);
          break;
        case 4:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerNE(a1, &v18);
          break;
        case 5:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerNW(a1, &v18);
          break;
        default:
          goto LABEL_25;
      }
    }
    else
    {
      v16 = anonymous_namespace_::NotePositioner::PositionLeft(a1, &v18);
    }
    if ( v16 )
    {
      *a2 = v18;
LABEL_29:
      if ( v12 )
        operator delete(v12);
      return 0LL;
    }
LABEL_25:
    if ( v9 == v15 )
    {
      v14 = v18;
      v11 = 1;
    }
    ++v13;
  }
  if ( v11 )
  {
    *a2 = v14;
    goto LABEL_29;
  }
  if ( v12 )
    operator delete(v12);
  return 2147500037LL;
}
