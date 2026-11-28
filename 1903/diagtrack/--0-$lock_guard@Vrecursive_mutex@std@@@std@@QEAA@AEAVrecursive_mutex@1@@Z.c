/*
 * XREFs of ??0?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800378FC
 * Callers:
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

struct _Mtx_internal_imp_t **__fastcall std::lock_guard<std::recursive_mutex>::lock_guard<std::recursive_mutex>(
        struct _Mtx_internal_imp_t **a1,
        struct _Mtx_internal_imp_t *a2)
{
  int v3; // eax

  *a1 = a2;
  v3 = _Mtx_lock(a2);
  if ( v3 )
    std::_Throw_C_error(v3);
  return a1;
}
