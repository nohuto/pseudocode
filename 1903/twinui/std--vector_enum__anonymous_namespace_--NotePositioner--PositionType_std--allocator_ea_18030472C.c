/*
 * XREFs of std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x18030472C
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802E3374 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x1803005A0 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_1803005A0.c)
 */

void __fastcall std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        NotePositioner::PositionType *_Val,
        int *a2)
{
  int *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // eax

  v4 = (int *)*((_QWORD *)_Val + 1);
  if ( a2 < v4 && *(_QWORD *)_Val <= (unsigned __int64)a2 )
  {
    v6 = *(_QWORD *)_Val;
    v7 = ((__int64)a2 - *(_QWORD *)_Val) >> 2;
    if ( v4 == *((int **)_Val + 2) )
    {
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(_Val);
      v6 = *(_QWORD *)_Val;
      v4 = (int *)*((_QWORD *)_Val + 1);
    }
    v8 = *(_DWORD *)(v6 + 4 * v7);
  }
  else
  {
    if ( v4 == *((int **)_Val + 2) )
    {
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(_Val);
      v4 = (int *)*((_QWORD *)_Val + 1);
    }
    v8 = *a2;
  }
  *v4 = v8;
  *((_QWORD *)_Val + 1) += 4LL;
}
