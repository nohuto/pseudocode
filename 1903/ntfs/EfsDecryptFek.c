/*
 * XREFs of EfsDecryptFek @ 0x1C0261A74
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C025C854 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfsWaitForServiceReady @ 0x1C0258794 (EfsWaitForServiceReady.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfspClipSpDecryptFek @ 0x1C0261C90 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C026225C (EfsDecryptFekClient.c)
 */

int __fastcall EfsDecryptFek(
        __int64 a1,
        void *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // edi
  int result; // eax
  int v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+98h] [rbp+28h] BYREF

  v17 = 0;
  v14 = 0;
  v15 = 0LL;
  v11 = (int)a2;
  v16 = 0LL;
  if ( a4 == 3 )
  {
    result = EfsGetEfsStreamInfo(a2, a3, 8, &v15, 16);
    if ( result >= 0 )
      return EfspClipSpDecryptFek(v16, v15, a5, a6, a7, (__int64)&v14, a1, (__int64)&v17, a10);
  }
  else
  {
    result = EfsWaitForServiceReady();
    if ( result >= 0 )
      return EfsDecryptFekClient(a3, v11, a8, a9, (__int64)&v14, a1, (__int64)&v17, a10);
  }
  return result;
}
