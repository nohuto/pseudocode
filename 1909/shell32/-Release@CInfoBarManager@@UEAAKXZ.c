/*
 * XREFs of ?Release@CInfoBarManager@@UEAAKXZ @ 0x1803A3CC0
 * Callers:
 *     CInfoBarManager_CreateInstance @ 0x1803A3D00 (CInfoBarManager_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
