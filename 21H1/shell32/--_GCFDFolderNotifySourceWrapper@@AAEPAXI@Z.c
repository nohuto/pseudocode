/*
 * XREFs of ??_GCFDFolderNotifySourceWrapper@@AAEPAXI@Z @ 0x69B89195
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UAGKXZ @ 0x69B8CC90 (-Release@CFDFolderNotifySourceWrapper@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFDFolderNotifySource@@QAEKXZ @ 0x69B8CC34 (-Release@CFDFolderNotifySource@@QAEKXZ.c)
 */

CFDFolderNotifySourceWrapper *__thiscall CFDFolderNotifySourceWrapper::`scalar deleting destructor'(
        CFDFolderNotifySourceWrapper *this,
        unsigned int a2)
{
  CFDFolderNotifySource *v3; // ecx

  v3 = (CFDFolderNotifySource *)*((_DWORD *)this + 5);
  *(_DWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_DWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  if ( v3 )
    CFDFolderNotifySource::Release(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
  operator delete(this);
  return this;
}
