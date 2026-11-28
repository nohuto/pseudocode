/*
 * XREFs of ??_ECSuspendedChild@FileSystemInterruptSource@@UEAAPEAXI@Z @ 0x18009F250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this, 0x28uLL);
  return this;
}
