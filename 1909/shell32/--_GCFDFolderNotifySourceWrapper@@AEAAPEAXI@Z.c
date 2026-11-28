/*
 * XREFs of ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x18035BCD4
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x180360330 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803602A8 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

CFDFolderNotifySourceWrapper *__fastcall CFDFolderNotifySourceWrapper::`scalar deleting destructor'(
        CFDFolderNotifySourceWrapper *this)
{
  CFDFolderNotifySource *v2; // rcx

  *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  v2 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFDFolderNotifySource::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  operator delete(this);
  return this;
}
