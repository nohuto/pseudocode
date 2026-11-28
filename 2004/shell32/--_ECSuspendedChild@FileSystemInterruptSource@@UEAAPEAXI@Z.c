/*
 * XREFs of ??_ECSuspendedChild@FileSystemInterruptSource@@UEAAPEAXI@Z @ 0x18027D730
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FileSystemInterruptSource::CSuspendedChild *__fastcall FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor'(
        FileSystemInterruptSource::CSuspendedChild *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  *(_QWORD *)this = &CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
