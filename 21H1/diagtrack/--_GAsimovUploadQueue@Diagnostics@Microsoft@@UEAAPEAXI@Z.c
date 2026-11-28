/*
 * XREFs of ??_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017C590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017C010 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovUploadQueue *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue::~AsimovUploadQueue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x328);
  return this;
}
