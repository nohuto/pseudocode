/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x180360B20
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x18011F6E0 (-Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x1803660B4 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 * Callees:
 *     ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x18035C4C4 (--_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFDFolderNotifySourceWrapper::`scalar deleting destructor'(this);
  return v1;
}
