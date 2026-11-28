/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x1802B0150
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$16 @ 0x1800DB877 (_NotesManager--NotesManager_--_1_--dtor$16.c)
 *     _NotesManager::NotesManager_::_1_::dtor$17 @ 0x1800DB890 (_NotesManager--NotesManager_--_1_--dtor$17.c)
 *     _NotesManager::GetWindowSpatialData_::_1_::dtor$1 @ 0x1802B3CBE (_NotesManager--GetWindowSpatialData_--_1_--dtor$1.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x1802B6F26 (_NotesManager--SetNotesThumbnail_--_1_--dtor$1.c)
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
