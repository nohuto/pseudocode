/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C0251F98
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0174FD0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0175048 (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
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
  _OWORD v19[5]; // [rsp+60h] [rbp-19h] BYREF
  char *v20; // [rsp+F8h] [rbp+7Fh] BYREF

  v20 = 0LL;
  v6 = 80LL;
  memset(v19, 0, sizeof(v19));
  v7 = -1;
  if ( a2 )
    v7 = a2;
  v8 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v20);
  if ( !v8 )
  {
    v9 = v20;
    v10 = 24;
    LODWORD(v19[0]) = v7;
    DWORD1(v19[0]) = v7;
    DWORD2(v19[0]) = v7;
    v11 = v20 + 80;
    *(_OWORD *)v20 = v19[0];
    if ( v7 == -1 )
      v10 = 12;
    *(_QWORD *)((char *)&v19[1] + 4) = 0xFFFFFFFF00000001uLL;
    v12 = v19[2];
    HIDWORD(v19[1]) = -1;
    v9[1] = v19[1];
    *((_QWORD *)&v19[4] + 1) = v11;
    v13 = v19[3];
    v9[2] = v12;
    LODWORD(v19[4]) = v10;
    v14 = v19[4];
    v9[3] = v13;
    v9[4] = v14;
    if ( v7 != -1 )
    {
      v6 = 92LL;
      *(_QWORD *)v11 = 0xC000007D2LL;
      *((_DWORD *)v11 + 2) = 2;
    }
    if ( a1 == 0xFF )
    {
      *(_QWORD *)((char *)v9 + v6) = 0xC00001389LL;
      *(_DWORD *)((char *)v9 + v6 + 8) = 3;
    }
    else
    {
      *(_QWORD *)((char *)v9 + v6) = 0xC00000FA1LL;
      *(_DWORD *)((char *)v9 + v6 + 8) = a1;
    }
    v15 = 104LL;
    if ( v7 == -1 )
      v15 = 92LL;
    QoSFlow = NetioCreateQoSFlow(a3, 0LL, 3LL, 0LL, v9, v15);
    if ( QoSFlow )
      v8 = WfpReportSysErrorAsNtStatus(v17, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v20);
  if ( v8 )
    WfpReportError(v8, (int)"IdpQosCreatePacerHandle");
  return v8;
}
