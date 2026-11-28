/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802E3374
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802FCF10 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802E0F2C (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x1802E3314 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x1802E3714 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802E3770 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x1802E37D8 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x1802E383C (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x1802E38A4 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x18030472C (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_18030472C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::NotePositioner::PositionNote(tagRECT *rect, tagRECT *a2)
{
  tagSIZE NoteMinSize; // rax
  int left; // r8d
  int top; // edx
  int right; // eax
  int bottom; // ecx
  int v9; // r13d
  const char *v10; // r9
  char v11; // r15
  NotePositioner::PositionType *Myfirst; // rdi
  NotePositioner::PositionType *v13; // rbx
  tagRECT v14; // xmm6
  NotePositioner::PositionType v15; // r14d
  bool v16; // al
  tagRECT newRect; // [rsp+30h] [rbp-68h] BYREF
  std::vector<enum NotePositioner::PositionType> positionTypeVec; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v21; // [rsp+A0h] [rbp+8h]

  *(_QWORD *)&newRect.left = 0LL;
  *(_QWORD *)&newRect.right = 0LL;
  *a2 = 0u;
  rect->left = rect[3].left - rect[2].right;
  rect->top = rect[3].top - rect[2].bottom;
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&rect[5].right);
  left = rect->left;
  if ( rect->left <= NoteMinSize.cx )
    left = NoteMinSize.cx;
  rect->left = left;
  top = rect->top;
  if ( top <= NoteMinSize.cy )
    top = NoteMinSize.cy;
  try
  {
    rect->top = top;
    right = rect[1].right;
    rect[2].right = right;
    bottom = rect[1].bottom;
    rect[2].bottom = bottom;
    rect[3].left = left + right;
    rect[3].top = bottom + top;
    v9 = (LOBYTE(rect[3].right) != 0) + 2;
    memset(&positionTypeVec, 0, sizeof(positionTypeVec));
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x3E4u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10);
    if ( positionTypeVec._Myfirst )
      operator delete(positionTypeVec._Myfirst);
    return v21;
  }
  *(_QWORD *)&newRect.left = 0LL;
  *(_QWORD *)&newRect.right = 0LL;
  v11 = 0;
  Myfirst = positionTypeVec._Myfirst;
  v13 = positionTypeVec._Myfirst;
  v14 = (tagRECT)0;
  while ( v13 != positionTypeVec._Mylast )
  {
    v15 = *v13;
    *(_QWORD *)&newRect.left = 0LL;
    *(_QWORD *)&newRect.right = 0LL;
    if ( v15 )
    {
      switch ( v15 )
      {
        case RightOfReference:
          v16 = anonymous_namespace_::NotePositioner::PositionRight(rect);
          break;
        case StaggerSouthEast:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerSE(rect);
          break;
        case StaggerSouthWest:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerSW(rect);
          break;
        case StaggerNorthEast:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerNE(rect);
          break;
        case StaggerNorthWest:
          v16 = anonymous_namespace_::NotePositioner::PositionStaggerNW(rect);
          break;
        default:
          goto LABEL_20;
      }
    }
    else
    {
      v16 = anonymous_namespace_::NotePositioner::PositionLeft(rect, &newRect);
    }
    if ( v16 )
    {
      *a2 = newRect;
LABEL_24:
      if ( Myfirst )
        operator delete(Myfirst);
      return 0LL;
    }
LABEL_20:
    if ( v9 == v15 )
    {
      v14 = newRect;
      v11 = 1;
    }
    ++v13;
  }
  if ( v11 )
  {
    *a2 = v14;
    goto LABEL_24;
  }
  if ( Myfirst )
    operator delete(Myfirst);
  return 2147500037LL;
}
