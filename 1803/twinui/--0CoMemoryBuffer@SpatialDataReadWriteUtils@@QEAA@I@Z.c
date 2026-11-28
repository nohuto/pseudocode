/*
 * XREFs of ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x180256BEC
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x18025A7C0 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z.c)
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18025DF00 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x18027175C (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z.c)
 * Callees:
 *     <none>
 */

SpatialDataReadWriteUtils::CoMemoryBuffer *__fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this,
        unsigned int a2)
{
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 1) = CoTaskMemAlloc(a2);
  return this;
}
