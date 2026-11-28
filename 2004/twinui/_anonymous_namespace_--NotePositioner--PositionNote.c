/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802B5DD8
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802CAF44 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802B34FC (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x1802B5D78 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x1802B6154 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802B61B0 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x1802B620C (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x1802B6264 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x1802B62C0 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x1802D259C (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_1802D259C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::NotePositioner::PositionNote(__int64 a1, _OWORD *a2)
{
  unsigned __int64 NoteMinSize; // rax
  int v5; // r8d
  int v6; // edx
  unsigned __int64 v7; // rax
  int v8; // eax
  int v9; // ecx
  int v10; // r13d
  const char *v11; // r9
  __int128 v12; // xmm6
  char v13; // r15
  void *v14; // rdi
  int *i; // rbx
  int v16; // r14d
  __int128 v17; // xmm0
  char v18; // al
  __int128 v20; // [rsp+30h] [rbp-68h] BYREF
  __int128 v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v24; // [rsp+A0h] [rbp+8h] BYREF

  *a2 = 0LL;
  *(_DWORD *)a1 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*(_QWORD *)(a1 + 88));
  v5 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= (int)NoteMinSize )
    v5 = NoteMinSize;
  *(_DWORD *)a1 = v5;
  v6 = *(_DWORD *)(a1 + 4);
  v7 = HIDWORD(NoteMinSize);
  if ( v6 <= (int)v7 )
    v6 = v7;
  try
  {
    *(_DWORD *)(a1 + 4) = v6;
    v8 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 40) = v8;
    v9 = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(a1 + 44) = v9;
    *(_DWORD *)(a1 + 48) = v5 + v8;
    *(_DWORD *)(a1 + 52) = v9 + v6;
    v10 = (*(_BYTE *)(a1 + 56) != 0) + 2;
    v21 = 0LL;
    v22 = 0LL;
    if ( *(_BYTE *)(a1 + 56) )
    {
      v24 = 0;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 1;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 3;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 2;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 5;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 4;
    }
    else
    {
      v24 = 1;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 0;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 2;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 3;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 4;
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        &v21,
        &v24);
      v24 = 5;
    }
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
      &v21,
      &v24);
  }
  catch ( ... )
  {
    v24 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x3E8,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v11);
    if ( (_QWORD)v21 )
      operator delete((void *)v21);
    return v24;
  }
  v12 = 0LL;
  v13 = 0;
  v14 = (void *)v21;
  for ( i = (int *)v21; i != *((int **)&v21 + 1); ++i )
  {
    v16 = *i;
    v17 = 0LL;
    v20 = 0LL;
    if ( v16 )
    {
      switch ( v16 )
      {
        case 1:
          v18 = anonymous_namespace_::NotePositioner::PositionRight(a1, &v20);
          break;
        case 2:
          v18 = anonymous_namespace_::NotePositioner::PositionStaggerSE(a1, &v20);
          break;
        case 3:
          v18 = anonymous_namespace_::NotePositioner::PositionStaggerSW(a1, &v20);
          break;
        case 4:
          v18 = anonymous_namespace_::NotePositioner::PositionStaggerNE(a1, &v20);
          break;
        case 5:
          v18 = anonymous_namespace_::NotePositioner::PositionStaggerNW(a1, &v20);
          break;
        default:
          goto LABEL_24;
      }
    }
    else
    {
      v18 = anonymous_namespace_::NotePositioner::PositionLeft(a1, &v20);
    }
    v17 = v20;
    if ( v18 )
    {
      *a2 = v20;
LABEL_30:
      if ( v14 )
        operator delete(v14);
      return 0LL;
    }
LABEL_24:
    if ( v10 == v16 )
    {
      v12 = v17;
      v13 = 1;
    }
  }
  if ( v13 )
  {
    *a2 = v12;
    goto LABEL_30;
  }
  if ( v14 )
    operator delete(v14);
  return 2147500037LL;
}
