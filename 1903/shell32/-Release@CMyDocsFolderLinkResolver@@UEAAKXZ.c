/*
 * XREFs of ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x18031C2E0
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18031BA40 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
