/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C0255DAC
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0255B0C (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C840 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C8F0 (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  int v5; // r14d
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // rbx
  _OWORD *v9; // rdx
  int v10; // ecx
  char *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rax
  int QoSFlow; // eax
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-29h]
  _OWORD v20[5]; // [rsp+40h] [rbp-19h] BYREF
  char *v21; // [rsp+D8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v5 = a1;
  v6 = 80LL;
  memset(v20, 0, sizeof(v20));
  v7 = -1;
  if ( a2 )
    v7 = a2;
  v8 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v21);
  if ( !v8 )
  {
    v9 = v21;
    v10 = 24;
    LODWORD(v20[0]) = v7;
    DWORD1(v20[0]) = v7;
    DWORD2(v20[0]) = v7;
    v11 = v21 + 80;
    *(_OWORD *)v21 = v20[0];
    if ( v7 == -1 )
      v10 = 12;
    *(_QWORD *)((char *)&v20[1] + 4) = 0xFFFFFFFF00000001uLL;
    v12 = v20[2];
    HIDWORD(v20[1]) = -1;
    v9[1] = v20[1];
    *((_QWORD *)&v20[4] + 1) = v11;
    v13 = v20[3];
    v9[2] = v12;
    LODWORD(v20[4]) = v10;
    v14 = v20[4];
    v9[3] = v13;
    v9[4] = v14;
    if ( v7 != -1 )
    {
      v6 = 92LL;
      *(_QWORD *)v11 = 0xC000007D2LL;
      *((_DWORD *)v11 + 2) = 2;
    }
    HIDWORD(v19) = 12;
    if ( (_BYTE)v5 == 0xFF )
    {
      LODWORD(v19) = 5001;
      *(_QWORD *)((char *)v9 + v6) = v19;
      *(_DWORD *)((char *)v9 + v6 + 8) = 3;
    }
    else
    {
      LODWORD(v19) = 4001;
      *(_QWORD *)((char *)v9 + v6) = v19;
      *(_DWORD *)((char *)v9 + v6 + 8) = v5;
    }
    v15 = 104LL;
    if ( v7 == -1 )
      v15 = 92LL;
    QoSFlow = NetioCreateQoSFlow(a3, 0LL, 3LL, 0LL, v9, v15);
    if ( QoSFlow )
      v8 = WfpReportSysErrorAsNtStatus(v17, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v21);
  if ( v8 )
    WfpReportError(v8, (int)"IdpQosCreatePacerHandle");
  return v8;
}
