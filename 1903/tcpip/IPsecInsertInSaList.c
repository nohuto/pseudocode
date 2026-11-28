/*
 * XREFs of IPsecInsertInSaList @ 0x1C0250CB4
 * Callers:
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     IPSecReleaseLockItomIf @ 0x1C013240C (IPSecReleaseLockItomIf.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockItomIf @ 0x1C019E310 (IPSecAcquireLockItomIf.c)
 */

__int64 __fastcall IPsecInsertInSaList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+20h] [rbp-28h] BYREF

  memset(&v11, 0, sizeof(v11));
  v6 = WfpPoolAllocNonPaged(0x18uLL, 0x654C5349u, a3);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecInsertInSaList");
  }
  else
  {
    IPSecAcquireLockItomIf(a1, &v11);
    *(_QWORD *)*a3 = a2;
    v8 = *(_QWORD **)(a1 + 40);
    v9 = (_QWORD *)(*a3 + 8LL);
    if ( *v8 != a1 + 32 )
      __fastfail(3u);
    *(_QWORD *)(*a3 + 16LL) = v8;
    *v9 = a1 + 32;
    *v8 = v9;
    *(_QWORD *)(a1 + 40) = v9;
    IPSecReleaseLockItomIf((__int64)v9, &v11);
  }
  return v7;
}
