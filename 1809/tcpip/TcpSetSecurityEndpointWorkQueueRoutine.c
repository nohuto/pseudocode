/*
 * XREFs of TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0145250
 * Callers:
 *     TcpSetSecurityEndpoint @ 0x1C01451A8 (TcpSetSecurityEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C009B6BC (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 232), Executive, 0, 0, 0LL);
    v4 = v2[4];
    v5 = *(_QWORD *)(v3 + 48);
    *(_QWORD *)(v3 + 48) = v4;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 232), 0, 1, 0);
    if ( v5 )
      ObDereferenceSecurityDescriptor(v5, 1LL, v6);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v2[2])(v2[3], 0LL, 0LL);
    TcpDereferenceEndpoint(v2[1], v7, v8);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
