/*
 * XREFs of EfsDecryptFek @ 0x1C0256C34
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0251964 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     EfsWaitForServiceReady @ 0x1C024D948 (EfsWaitForServiceReady.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     FreeKRpcMemory @ 0x1C0256E60 (FreeKRpcMemory.c)
 *     EfspClipSpDecryptFek @ 0x1C0256F00 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C0257154 (EfspClipSpFree.c)
 *     EfsDecryptFekClient @ 0x1C0257480 (EfsDecryptFekClient.c)
 */

__int64 __fastcall EfsDecryptFek(
        unsigned int **a1,
        void *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v11; // rsi
  int v13; // r15d
  int EfsStreamInfo; // edi
  int v16; // eax
  unsigned int *v17; // rdx
  unsigned int *v18; // rcx
  int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]
  unsigned int v23; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0;
  v23 = 0;
  v11 = a10;
  v21 = 0LL;
  v13 = (int)a2;
  v22 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, a3, 8, &v21, 16);
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfspClipSpDecryptFek(v22, v21, a5, a6, a7, (__int64)&v23, (__int64)a1, (__int64)&v20, (__int64)v11);
LABEL_6:
      EfsStreamInfo = v16;
    }
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfsDecryptFekClient(a3, v13, a8, a9, (__int64)&v23, (__int64)a1, (__int64)&v20, (__int64)v11);
      goto LABEL_6;
    }
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1179355449_62835727_FeatureDescriptorDetails) && EfsStreamInfo >= 0 )
  {
    v17 = *a1;
    if ( *a1 )
    {
      if ( v23 - 56 > 0x408 || *v17 > (unsigned __int64)v23 - 56 )
      {
        memset(v17, 0, v23);
        v18 = *a1;
        if ( a4 == 3 )
          EfspClipSpFree(v18);
        else
          FreeKRpcMemory(v18);
        *a1 = 0LL;
        if ( *v11 )
        {
          FreeKRpcMemory(*v11);
          *v11 = 0LL;
        }
        return (unsigned int)-1073741306;
      }
    }
  }
  return (unsigned int)EfsStreamInfo;
}
