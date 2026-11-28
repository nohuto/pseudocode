/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_716e7a47e0b90e01e74193386198bdde_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802C03F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_716e7a47e0b90e01e74193386198bdde_>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[2];
  if ( v4 )
  {
    lpMem[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
