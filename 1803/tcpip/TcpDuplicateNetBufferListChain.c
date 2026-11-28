/*
 * XREFs of TcpDuplicateNetBufferListChain @ 0x1C010B4D0
 * Callers:
 *     TcpUploadComplete @ 0x1C010E2A0 (TcpUploadComplete.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpDuplicateNetBufferListChain(_QWORD *a1)
{
  _QWORD *v1; // r14
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rdi

  v1 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = NetioAllocateAndReferenceCopyNetBufferListEx(a1, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
    v8 = (_QWORD *)v4;
    if ( !v4 )
      break;
    NetioCopyNetBufferListInformation(v4, a1);
    if ( v1 )
      *v1 = v8;
    else
      v3 = v8;
    a1 = (_QWORD *)*a1;
    v1 = v8;
    if ( !a1 )
      return v3;
  }
  if ( v3 )
  {
    LOBYTE(v5) = 1;
    NetioDereferenceNetBufferListChain(v3, v5, v6, v7);
  }
  return 0LL;
}
