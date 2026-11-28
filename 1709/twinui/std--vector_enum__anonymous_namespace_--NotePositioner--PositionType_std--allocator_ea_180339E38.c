/*
 * XREFs of std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x180339E38
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18031B840 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x180335E50 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_180335E50.c)
 */

void __fastcall std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        NotePositioner::PositionType *_Val,
        _DWORD *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx

  v2 = *((_QWORD *)_Val + 1);
  if ( (unsigned __int64)a2 >= v2 || *(_QWORD *)_Val > (unsigned __int64)a2 )
  {
    if ( v2 == *((_QWORD *)_Val + 2) )
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(_Val);
    v7 = (_DWORD *)*((_QWORD *)_Val + 1);
    if ( v7 )
      *v7 = *a2;
  }
  else
  {
    v5 = ((__int64)a2 - *(_QWORD *)_Val) >> 2;
    if ( v2 == *((_QWORD *)_Val + 2) )
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(_Val);
    v6 = (_DWORD *)*((_QWORD *)_Val + 1);
    if ( v6 )
      *v6 = *(_DWORD *)(*(_QWORD *)_Val + 4 * v5);
  }
  *((_QWORD *)_Val + 1) += 4LL;
}
