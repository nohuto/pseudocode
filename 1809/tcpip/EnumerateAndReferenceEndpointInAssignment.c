/*
 * XREFs of EnumerateAndReferenceEndpointInAssignment @ 0x1C00C7038
 * Callers:
 *     InetBeginEnumeratePort @ 0x1C00C6F34 (InetBeginEnumeratePort.c)
 *     InetContinueEnumeratePort @ 0x1C01BB780 (InetContinueEnumeratePort.c)
 * Callees:
 *     EnumerateEndpointInAssignment @ 0x1C00C70B8 (EnumerateEndpointInAssignment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall EnumerateAndReferenceEndpointInAssignment(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char a5)
{
  _BYTE *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  unsigned __int8 (__fastcall *v9)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax

  while ( *a4 )
  {
    v6 = (_BYTE *)EnumerateEndpointInAssignment(a1, 0LL, a4);
    v8 = v6;
    if ( !v6 )
      break;
    LOBYTE(v7) = *v6 & 3;
    if ( (_BYTE)v7 == a5 )
    {
      v9 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128);
      if ( !v9 || v9(*v8 & 0xFFFFFFFFFFFFFFFCuLL, v7, 0LL, 0LL, 0LL) )
        return v8;
    }
    a4 = (_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  return 0LL;
}
