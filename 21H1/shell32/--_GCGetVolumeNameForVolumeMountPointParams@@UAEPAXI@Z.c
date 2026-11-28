/*
 * XREFs of ??_GCGetVolumeNameForVolumeMountPointParams@@UAEPAXI@Z @ 0x69966660
 * Callers:
 *     ?Release@CReferenceCounted@@QAEXXZ @ 0x69966624 (-Release@CReferenceCounted@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CGetVolumeNameForVolumeMountPointParams *__thiscall CGetVolumeNameForVolumeMountPointParams::`scalar deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 2) == 0;
  *(_DWORD *)this = &CCallWithTimeoutParams::`vftable';
  if ( !v3 )
    CloseHandle(*((HANDLE *)this + 2));
  *(_DWORD *)this = &CReferenceCounted::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x428);
  return this;
}
