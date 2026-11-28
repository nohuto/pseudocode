/*
 * XREFs of ?Release@CMountPointRename@@UEAAKXZ @ 0x18031F100
 * Callers:
 *     CMountPointRename_CreateInstance @ 0x1803218A0 (CMountPointRename_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CMountPointRename::Release(CMountPointRename *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountPointRename::`vftable';
    operator delete(this);
  }
  return v1;
}
