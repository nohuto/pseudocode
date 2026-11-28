/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C0230D90
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0230A98 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C01434A4 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014354C (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r15d
  int v8; // edi
  __int64 v9; // rbx
  _OWORD *v10; // rdx
  char *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int QoSFlow; // eax
  __int64 v17; // rcx
  _OWORD v19[5]; // [rsp+68h] [rbp-19h] BYREF
  char *v20; // [rsp+100h] [rbp+7Fh] BYREF

  v20 = 0LL;
  v6 = 80;
  memset(v19, 0, sizeof(v19));
  v7 = 104;
  v8 = -1;
  if ( a2 )
    v8 = a2;
  if ( v8 == -1 )
    v7 = 92;
  v9 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v20);
  if ( !v9 )
  {
    v10 = v20;
    LODWORD(v19[0]) = v8;
    DWORD1(v19[0]) = v8;
    DWORD2(v19[0]) = v8;
    v11 = v20 + 80;
    *(_QWORD *)((char *)&v19[1] + 4) = 0xFFFFFFFF00000001uLL;
    HIDWORD(v19[1]) = -1;
    v12 = v19[1];
    *((_QWORD *)&v19[4] + 1) = v20 + 80;
    LODWORD(v19[4]) = v7 - 80;
    *(_OWORD *)v20 = v19[0];
    v13 = v19[2];
    v10[1] = v12;
    v14 = v19[3];
    v10[2] = v13;
    v15 = v19[4];
    v10[3] = v14;
    v10[4] = v15;
    if ( v8 != -1 )
    {
      v6 = 92;
      *(_QWORD *)v11 = 0xC000007D2LL;
      *((_DWORD *)v11 + 2) = 2;
    }
    if ( a1 == 0xFF )
    {
      *(_QWORD *)((char *)v10 + v6) = 0xC00001389LL;
      *(_DWORD *)((char *)v10 + v6 + 8) = 3;
    }
    else
    {
      *(_QWORD *)((char *)v10 + v6) = 0xC00000FA1LL;
      *(_DWORD *)((char *)v10 + v6 + 8) = a1;
    }
    QoSFlow = NetioCreateQoSFlow(a3, 0LL, 3LL, 0LL, v10, v7);
    if ( QoSFlow )
      v9 = WfpReportSysErrorAsNtStatus(v17, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v20);
  if ( v9 )
    WfpReportError(v9, (int)"IdpQosCreatePacerHandle");
  return v9;
}
