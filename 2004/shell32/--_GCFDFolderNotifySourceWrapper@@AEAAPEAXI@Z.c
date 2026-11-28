/*
 * XREFs of ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x18038F2C8
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803939F0 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x180393968 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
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
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
