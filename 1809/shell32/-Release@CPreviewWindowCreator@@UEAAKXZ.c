/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x180361AA0
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180360DAC (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
