/*
 * XREFs of ?Initialize@CFolder2Shim@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180406930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder2Shim::Initialize(CFolder2Shim *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  else
    return 2147500033LL;
}
