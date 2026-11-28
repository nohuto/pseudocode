/*
 * XREFs of ??_GCDynamicStorageEnum@@AAEPAXI@Z @ 0x69B9E26F
 * Callers:
 *     ?Release@CDynamicStorageEnum@@UAGKXZ @ 0x69B9EC20 (-Release@CDynamicStorageEnum@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CDynamicStorage@@UAGKXZ @ 0x69B9EBE0 (-Release@CDynamicStorage@@UAGKXZ.c)
 */

CDynamicStorageEnum *__thiscall CDynamicStorageEnum::`scalar deleting destructor'(
        CDynamicStorageEnum *this,
        unsigned int a2)
{
  CDynamicStorage *v4; // [esp-4h] [ebp-8h]

  v4 = (CDynamicStorage *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
  *((_DWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
  CDynamicStorage::Release(v4);
  operator delete(this);
  return this;
}
