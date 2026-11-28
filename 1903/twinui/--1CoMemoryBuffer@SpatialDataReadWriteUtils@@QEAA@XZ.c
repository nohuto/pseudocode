/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x1802DDACC
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x1800D9D94 (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::NotesManager_::_1_::dtor$16 @ 0x1800D9DAD (_NotesManager--NotesManager_--_1_--dtor$16.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x1802E4543 (_NotesManager--SetNotesThumbnail_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::~CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this)
{
  unsigned __int8 *obj; // rcx

  obj = this->m_buffer._obj;
  this->m_buffer._obj = 0LL;
  CoTaskMemFree(obj);
}
