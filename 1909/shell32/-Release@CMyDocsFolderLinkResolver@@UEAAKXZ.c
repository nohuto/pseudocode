/*
 * XREFs of ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x18031BA80
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18031B1E0 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CMyDocsFolderLinkResolver::Release(CMyDocsFolderLinkResolver *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMyDocsFolderLinkResolver::`vftable';
    operator delete(this);
  }
  return v1;
}
