/*
 * XREFs of GenerateDirEfs @ 0x1C02615D4
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C025C214 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C005D1C8 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C0258154 (EfsWaitForServiceReady.c)
 *     EfsGenerateDirEfsClient @ 0x1C0261FC4 (EfsGenerateDirEfsClient.c)
 */

NTSTATUS __fastcall GenerateDirEfs(UUID *a1, size_t a2, int a3, int a4, __int64 a5, UUID **a6)
{
  int v6; // ebx
  int v7; // edi
  NTSTATUS result; // eax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v6 = a2;
  v7 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a6, &v9);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
    return EfsGenerateDirEfsClient(v6, v7, a5, (unsigned int)&v9, (__int64)a6);
  return result;
}
