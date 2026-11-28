/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___ @ 0x1800B4348
 * Callers:
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1800B42E0 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___(
        PSRWLOCK *a1,
        LPWSTR ***a2)
{
  HRESULT v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = -2147024875)
      : (v4 = SHStrDupW((LPCWSTR)*a2 + 310, *a2[1])),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = SHStrDupW((LPCWSTR)*a2 + 310, *a2[1]);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
