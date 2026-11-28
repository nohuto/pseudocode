/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_476cfe7c42f2113f755a146130cae64f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802808B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_476cfe7c42f2113f755a146130cae64f_>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = (void *)lpMem[3];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = lpMem[2];
  if ( v5 )
  {
    lpMem[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
