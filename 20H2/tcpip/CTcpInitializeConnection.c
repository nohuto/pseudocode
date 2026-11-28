/*
 * XREFs of CTcpInitializeConnection @ 0x1C0118958
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007C0D0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpCcmInitialize @ 0x1C011A91C (TcpCcmInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpInitializeConnection(__int64 a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 28) = -1;
  result = 0LL;
  *(_QWORD *)(a1 + 56) = 45000LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 8) = a1;
  *(_QWORD *)a1 = a1;
  return result;
}
