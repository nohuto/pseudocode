/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x1803434D0
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance @ 0x180353680 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::Release(CFilePropSheetPageHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFilePropSheetPageHelper::`vftable';
    operator delete(this);
  }
  return v1;
}
