/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x1802574BC
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$14 @ 0x180257052 (_NotesManager--NotesManager_--_1_--dtor$14.c)
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x180257065 (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x18025E120 (_NotesManager--SetNotesThumbnail_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::~CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
}
