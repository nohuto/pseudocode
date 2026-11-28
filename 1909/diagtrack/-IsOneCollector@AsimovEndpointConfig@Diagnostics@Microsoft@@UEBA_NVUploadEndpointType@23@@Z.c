/*
 * XREFs of ?IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180087590
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::IsOneCollector(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rdx
  char v5; // bl
  int v6; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
    v5 = *(_BYTE *)(v4 + 72LL * a2 + 64);
  else
    v5 = 1;
  if ( v9 )
  {
    v6 = _Mtx_unlock(v8);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return v5;
}
