/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x18033D5A0
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance @ 0x18034D700 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::Release(CFilePropSheetPageHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFilePropSheetPageHelper::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
