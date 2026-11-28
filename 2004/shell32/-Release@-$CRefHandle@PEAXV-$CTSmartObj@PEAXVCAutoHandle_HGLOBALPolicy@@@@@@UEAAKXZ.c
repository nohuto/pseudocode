/*
 * XREFs of ?Release@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@UEAAKXZ @ 0x180019DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  void *v4; // rcx

  v2 = _InterlockedDecrement(a1 + 2);
  if ( !v2 && a1 )
  {
    v4 = (void *)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    GlobalFree(v4);
    CZeroInitNew::operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
