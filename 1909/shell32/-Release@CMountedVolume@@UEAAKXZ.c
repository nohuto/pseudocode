/*
 * XREFs of ?Release@CMountedVolume@@UEAAKXZ @ 0x1802F5E10
 * Callers:
 *     ?Release@CMountedVolume@@W7EAAKXZ @ 0x18011D880 (-Release@CMountedVolume@@W7EAAKXZ.c)
 *     CMountedVolume_CreateInstance @ 0x1802F5E60 (CMountedVolume_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CMountedVolume::Release(CMountedVolume *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountedVolume::`vftable'{for `IMountedVolume'};
    *((_QWORD *)this + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
    operator delete(this);
  }
  return v1;
}
