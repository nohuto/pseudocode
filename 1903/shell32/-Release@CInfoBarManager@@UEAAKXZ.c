/*
 * XREFs of ?Release@CInfoBarManager@@UEAAKXZ @ 0x1803A4410
 * Callers:
 *     CInfoBarManager_CreateInstance @ 0x1803A4450 (CInfoBarManager_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CInfoBarManager::Release(CInfoBarManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CInfoBarManager::`vftable';
    operator delete(this);
  }
  return v1;
}
