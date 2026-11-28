/*
 * XREFs of ??_GCMountedVolume@@AAEPAXI@Z @ 0x69B34C97
 * Callers:
 *     ?Release@CMountedVolume@@UAGKXZ @ 0x69B34DE0 (-Release@CMountedVolume@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMountedVolume *__thiscall CMountedVolume::`scalar deleting destructor'(CMountedVolume *this, unsigned int a2)
{
  *(_DWORD *)this = &CMountedVolume::`vftable'{for `IMountedVolume'};
  *((_DWORD *)this + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
  operator delete(this);
  return this;
}
