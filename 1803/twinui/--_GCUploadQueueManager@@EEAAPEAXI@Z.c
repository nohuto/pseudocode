/*
 * XREFs of ??_GCUploadQueueManager@@EEAAPEAXI@Z @ 0x180154AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180154930 (--1CUploadQueueManager@@EEAA@XZ.c)
 */

CUploadQueueManager *__fastcall CUploadQueueManager::`scalar deleting destructor'(CUploadQueueManager *this, char a2)
{
  CUploadQueueManager::~CUploadQueueManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
