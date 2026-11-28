/*
 * XREFs of TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C00FCC90
 * Callers:
 *     TcpQuerySecurityListener @ 0x1C00FCBFC (TcpQuerySecurityListener.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 */

__int64 __fastcall TcpQuerySecurityListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rbp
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
    v5 = *(_QWORD *)(v4 + 56);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 56);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    TcpDereferenceListener(v3[1], v6, v7);
    result = FsbFree(v3);
  }
  while ( a1 );
  return result;
}
