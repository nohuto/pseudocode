/*
 * XREFs of ?Release@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@UEAAKXZ @ 0x18000AD50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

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
    operator delete((void *)a1, 0x18uLL);
  }
  return v2;
}
