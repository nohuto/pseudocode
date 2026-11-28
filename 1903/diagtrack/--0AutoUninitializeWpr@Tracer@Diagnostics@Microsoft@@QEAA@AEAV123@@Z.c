/*
 * XREFs of ??0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z @ 0x180198A20
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *__fastcall Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *this,
        struct Microsoft::Diagnostics::Tracer *a2)
{
  __int64 v3; // rax
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  *(_QWORD *)this = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct Microsoft::Diagnostics::Tracer *)((char *)a2 + 8));
  v3 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 88LL) )
    ++*(_DWORD *)(v3 + 92);
  else
    *(_DWORD *)(v3 + 92) = 1;
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return this;
}
