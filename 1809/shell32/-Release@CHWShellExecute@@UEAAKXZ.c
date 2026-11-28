/*
 * XREFs of ?Release@CHWShellExecute@@UEAAKXZ @ 0x180307890
 * Callers:
 *     CHWShellExecute_CreateInstance @ 0x1803078F0 (CHWShellExecute_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CHWShellExecute::Release(CHWShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CHWShellExecute::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
