/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18046956C
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x180466844 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     CSafeElementProxy::InvokeHelper__lambda_348b7b959c2d5dde2af17a819d28adb1___::_scalar_deleting_destructor_ @ 0x180466E90 (CSafeElementProxy--InvokeHelper__lambda_348b7b959c2d5dde2af17a819d28adb1___--_scalar_deleting_de.c)
 *     CSafeElementProxy::InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___::_scalar_deleting_destructor_ @ 0x180466EF0 (CSafeElementProxy--InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___--_scalar_deleting_de.c)
 *     CSafeElementProxy::InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___::_scalar_deleting_destructor_ @ 0x180466F60 (CSafeElementProxy--InvokeHelper__lambda_d6c1afc210ee43ddc75eca3f43477568___--_scalar_deleting_de.c)
 *     ??_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z @ 0x180467060 (--_GCFreeThreadedConflictDialogProxyWrapper@@IEAAPEAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x18046786C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
