/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x18035AB80
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180128E10 (-Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x180360174 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x18035AB08 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v2; // edi
  CFDFolderNotifySource *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
    *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
    v3 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
    if ( v3 )
      CFDFolderNotifySource::Release(v3);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
