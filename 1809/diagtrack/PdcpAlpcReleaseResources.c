/*
 * XREFs of PdcpAlpcReleaseResources @ 0x1801EB8A8
 * Callers:
 *     PdcPortClose @ 0x1801EB25C (PdcPortClose.c)
 *     PdcPortOpen @ 0x1801EB368 (PdcPortOpen.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PdcpAlpcReleaseResources(void *a1)
{
  _TP_ALPC *v2; // rcx
  _TP_POOL *v3; // rcx
  void *v4; // rcx

  *(_DWORD *)a1 = 0;
  v2 = (_TP_ALPC *)*((_QWORD *)a1 + 4);
  if ( v2 )
  {
    TpReleaseAlpcCompletion(v2);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  v3 = (_TP_POOL *)*((_QWORD *)a1 + 5);
  if ( v3 )
  {
    CloseThreadpool(v3);
    *((_QWORD *)a1 + 5) = 0LL;
  }
  v4 = (void *)*((_QWORD *)a1 + 1);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
