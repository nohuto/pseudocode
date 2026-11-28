/*
 * XREFs of ??0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z @ 0x180150774
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800B1454 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *__fastcall Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *this,
        struct Microsoft::Diagnostics::Tracer *a2)
{
  std::_Mutex_base *v3; // rdi
  __int64 v4; // rax

  *(_QWORD *)this = a2;
  v3 = (struct Microsoft::Diagnostics::Tracer *)((char *)a2 + 8);
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::Tracer *)((char *)a2 + 8));
  v4 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 88LL) )
    ++*(_DWORD *)(v4 + 92);
  else
    *(_DWORD *)(v4 + 92) = 1;
  std::_Mutex_base::unlock(v3);
  return this;
}
