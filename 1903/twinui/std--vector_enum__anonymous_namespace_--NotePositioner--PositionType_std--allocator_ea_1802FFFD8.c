/*
 * XREFs of std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reallocate @ 0x1802FFFD8
 * Callers:
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x1803005A0 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_ea_1803005A0.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reallocate(
        unsigned __int64 _Count,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(4 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)_Count, (*(_QWORD *)(_Count + 8) - *(_QWORD *)_Count) & 0xFFFFFFFFFFFFFFFCuLL);
    v5 = (__int64)(*(_QWORD *)(_Count + 8) - *(_QWORD *)_Count) >> 2;
    if ( *(_QWORD *)_Count )
      operator delete(*(void **)_Count);
    *(_QWORD *)(_Count + 16) = &v4[4 * a2];
    *(_QWORD *)(_Count + 8) = &v4[4 * v5];
    *(_QWORD *)_Count = v4;
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
}
