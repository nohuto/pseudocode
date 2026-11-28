/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180445D5C
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18044318C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     CSafeElementProxy::InvokeHelper__lambda_2929e2b2037e9545f141212a313efc15___::_scalar_deleting_destructor_ @ 0x180443750 (CSafeElementProxy--InvokeHelper__lambda_2929e2b2037e9545f141212a313efc15___--_scalar_deleting_de.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___::_scalar_deleting_destructor_ @ 0x1804437B0 (CSafeElementProxy--InvokeHelper__lambda_b58d62b864e72857b17808d9a636c840___--_scalar_deleting_de.c)
 *     CSafeElementProxy::InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___::_scalar_deleting_destructor_ @ 0x180443820 (CSafeElementProxy--InvokeHelper__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___--_scalar_deleting_de.c)
 *     ??_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z @ 0x180443918 (--_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804440D8 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
