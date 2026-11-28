/*
 * XREFs of ??_GCCDBurnFolderPropertyStore@@AAEPAXI@Z @ 0x69B5DF64
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UAGKXZ @ 0x69B5EC70 (-Release@CCDBurnFolderPropertyStore@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CMergedFolder@@UAGKXZ @ 0x69B5ECE0 (-Release@CMergedFolder@@UAGKXZ.c)
 */

CCDBurnFolderPropertyStore *__thiscall CCDBurnFolderPropertyStore::`scalar deleting destructor'(
        CCDBurnFolderPropertyStore *this,
        unsigned int a2)
{
  CMergedFolder *v3; // eax

  *(_DWORD *)this = &CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
  v3 = (CMergedFolder *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  if ( v3 )
    CMergedFolder::Release(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
  operator delete(this);
  return this;
}
