/*
 * XREFs of ??_ECSuspendedChild@FileSystemInterruptSource@@UAEPAXI@Z @ 0x69945370
 * Callers:
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69945330 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

FileSystemInterruptSource::CSuspendedChild *__thiscall FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor'(
        FileSystemInterruptSource::CSuspendedChild *this,
        char a2)
{
  void *v3; // eax

  v3 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v3 )
    CoTaskMemFree(v3);
  *(_DWORD *)this = &CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
