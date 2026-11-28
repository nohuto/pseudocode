/*
 * XREFs of ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x180376F70
 * Callers:
 *     ?Release@CDynamicStorageEnum@@W7EAAKXZ @ 0x18011EEE0 (-Release@CDynamicStorageEnum@@W7EAAKXZ.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x1803775F4 (CDynamicStorageEnum_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x180376F20 (-Release@CDynamicStorage@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorageEnum::Release(CDynamicStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
    *((_QWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
    CDynamicStorage::Release(*((CDynamicStorage **)this + 3));
    operator delete(this);
  }
  return v2;
}
