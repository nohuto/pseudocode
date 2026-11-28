/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionNote @ 0x18031B840
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180332874 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x180319414 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x18031B7E8 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x18031BBC4 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x18031BC18 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x18031BC80 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x18031BCE8 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x18031BD54 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x180339E38 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_180339E38.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::NotePositioner::PositionNote(tagRECT *rect, tagRECT *a2)
{
  unsigned __int64 NoteMinSize; // rax
  unsigned __int64 v5; // r8
  int right; // ecx
  int bottom; // edx
  int v8; // r13d
  const char *v9; // r9
  char v10; // r15
  NotePositioner::PositionType *Myfirst; // rdi
  NotePositioner::PositionType *v12; // rbx
  tagRECT v13; // xmm6
  NotePositioner::PositionType v14; // r14d
  bool v15; // al
  tagRECT newRect; // [rsp+30h] [rbp-68h] BYREF
  std::vector<enum NotePositioner::PositionType> positionTypeVec; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v20; // [rsp+A0h] [rbp+8h]

  *(_QWORD *)&newRect.left = 0LL;
  *(_QWORD *)&newRect.right = 0LL;
  *a2 = 0u;
  rect->left = rect[3].left - rect[2].right;
  rect->top = rect[3].top - rect[2].bottom;
  NoteMinSize = (unsigned __int64)anonymous_namespace_::GetNoteMinSize(*(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&rect[5].right);
  v5 = HIDWORD(NoteMinSize);
  if ( rect->left > (int)NoteMinSize )
    LODWORD(NoteMinSize) = rect->left;
  rect->left = NoteMinSize;
  if ( rect->top > (int)v5 )
    LODWORD(v5) = rect->top;
  rect->top = v5;
  right = rect[1].right;
  rect[2].right = right;
  bottom = rect[1].bottom;
  rect[2].bottom = bottom;
  rect[3].left = NoteMinSize + right;
  rect[3].top = bottom + v5;
  v8 = (LOBYTE(rect[3].right) != 0) + 2;
  memset(&positionTypeVec, 0, sizeof(positionTypeVec));
  try
  {
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back((NotePositioner::PositionType *)&positionTypeVec);
  }
  catch ( ... )
  {
    v20 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x39Bu,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
    if ( positionTypeVec._Myfirst )
      operator delete(positionTypeVec._Myfirst);
    return v20;
  }
  *(_QWORD *)&newRect.left = 0LL;
  *(_QWORD *)&newRect.right = 0LL;
  v10 = 0;
  Myfirst = positionTypeVec._Myfirst;
  v12 = positionTypeVec._Myfirst;
  v13 = (tagRECT)0;
  while ( v12 != positionTypeVec._Mylast )
  {
    v14 = *v12;
    *(_QWORD *)&newRect.left = 0LL;
    *(_QWORD *)&newRect.right = 0LL;
    if ( v14 )
    {
      switch ( v14 )
      {
        case RightOfReference:
          v15 = anonymous_namespace_::NotePositioner::PositionRight(rect);
          break;
        case StaggerSouthEast:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerSE(rect);
          break;
        case StaggerSouthWest:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerSW(rect);
          break;
        case StaggerNorthEast:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerNE(rect);
          break;
        case StaggerNorthWest:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerNW(rect);
          break;
        default:
          goto LABEL_21;
      }
    }
    else
    {
      v15 = anonymous_namespace_::NotePositioner::PositionLeft(rect, &newRect);
    }
    if ( v15 )
    {
      *a2 = newRect;
LABEL_25:
      if ( Myfirst )
        operator delete(Myfirst);
      return 0LL;
    }
LABEL_21:
    if ( v8 == v14 )
    {
      v13 = newRect;
      v10 = 1;
    }
    ++v12;
  }
  if ( v10 )
  {
    *a2 = v13;
    goto LABEL_25;
  }
  if ( Myfirst )
    operator delete(Myfirst);
  return 2147500037LL;
}
