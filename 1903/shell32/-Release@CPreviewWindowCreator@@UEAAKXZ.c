/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x1803673F0
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180366C44 (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CPreviewWindowCreator::Release(CPreviewWindowCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CPreviewWindowCreator::`vftable';
    DestroyWindow(*((HWND *)this + 3));
    DestroyWindow(*((HWND *)this + 2));
    operator delete(this);
  }
  return v2;
}
