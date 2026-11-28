/*
 * XREFs of TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0107D00
 * Callers:
 *     TcpQuerySecurityEndpoint @ 0x1C0107C68 (TcpQuerySecurityEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpQuerySecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    v5 = *(_QWORD *)(v4 + 48);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 48);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 232), 0, 1, 0);
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    TcpDereferenceEndpoint(v4, v6, v7);
    result = FsbFree(v3);
  }
  while ( a1 );
  return result;
}
