/*
 * XREFs of ??I?$com_ptr_t@UIStorageProviderCopyHook@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIStorageProviderCopyHook@@XZ @ 0x18011FDA4
 * Callers:
 *     CallCopyHooks @ 0x18023240C (CallCopyHooks.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall wil::com_ptr_t<IStorageProviderCopyHook,wil::err_exception_policy>::operator&(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a1;
}
