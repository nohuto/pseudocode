/*
 * XREFs of TcpNlClientCleanupInterface @ 0x1C0110D20
 * Callers:
 *     <none>
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 */

__int64 __fastcall TcpNlClientCleanupInterface(__int64 a1)
{
  __int64 result; // rax
  void *v2; // rcx

  result = *(_QWORD *)(a1 + 8);
  v2 = *(void **)(result + 24);
  if ( v2 )
    return OlmDereferenceInterface(v2, 4034);
  return result;
}
