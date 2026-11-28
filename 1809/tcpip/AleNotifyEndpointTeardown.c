/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C003FD64
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C0450 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C015DB64 (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015DCA4 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // r12
  int v10; // r15d
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh]
  _BYTE *v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  _BYTE v23[48]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[592]; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v26; // [rsp+2F8h] [rbp+1F8h]
  int v27; // [rsp+300h] [rbp+200h]
  int *v28; // [rsp+308h] [rbp+208h]
  int v29; // [rsp+310h] [rbp+210h]
  __int64 v30; // [rsp+318h] [rbp+218h]
  int v31; // [rsp+320h] [rbp+220h]
  __int64 v32; // [rsp+328h] [rbp+228h]
  int v33; // [rsp+330h] [rbp+230h]
  __int64 v34; // [rsp+338h] [rbp+238h]
  int v35; // [rsp+340h] [rbp+240h]
  __int64 v36; // [rsp+348h] [rbp+248h]
  int v37; // [rsp+350h] [rbp+250h]
  __int64 v38; // [rsp+358h] [rbp+258h]
  int v39; // [rsp+360h] [rbp+260h]
  __int64 v40; // [rsp+368h] [rbp+268h]
  int v41; // [rsp+370h] [rbp+270h]
  void *v42; // [rsp+378h] [rbp+278h]
  int v43; // [rsp+380h] [rbp+280h]
  _QWORD *v44; // [rsp+388h] [rbp+288h]
  int v45; // [rsp+390h] [rbp+290h]
  __int64 v46; // [rsp+398h] [rbp+298h]
  _BYTE v47[176]; // [rsp+3A0h] [rbp+2A0h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 480);
  else
    v4 = 0LL;
  v15[0] = 0LL;
  v15[1] = 0LL;
  v5 = (a2 != 2) + 62;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v24, 0, sizeof(v24));
    memset(v23, 0, 0x28uLL);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
    {
      v8 = *(_QWORD *)(a1 + 488);
      v9 = &gAleNullSid;
      v10 = *(_DWORD *)(a1 + 32) & 0x10;
      v20 = *(_QWORD *)(v8 + 16);
      v11 = *(unsigned __int16 *)(v8 + 10);
      v12 = *(_QWORD *)(a1 + 496);
      v19 = v11;
      v22 = v12 + 104;
      v21 = *(_DWORD *)(v12 + 48);
      if ( *(_QWORD *)(v12 + 168) )
        v9 = *(void **)(v12 + 168);
      v13 = *(_QWORD *)(v12 + 96);
      if ( !v13 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 32LL), v15) )
      {
        v29 = 0;
        v26 = &v19;
        v28 = &v21;
        v25 = 37;
        v27 = 38;
        if ( v4 )
          v30 = **(_QWORD **)(v4 + 16);
        else
          v30 = 0LL;
        v31 = 7;
        if ( v4 )
          v32 = *(int *)(v4 + 24);
        else
          v32 = 0LL;
        v34 = *(unsigned __int16 *)(a1 + 42);
        v36 = *(int *)(a1 + 24);
        v33 = 3;
        v35 = 2;
        v37 = 18;
        if ( v4 )
          v38 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v38 = 0LL;
        v39 = 35;
        v41 = 44;
        v42 = v9;
        v43 = 45;
        v40 = v10 != 0 ? 0x10 : 0;
        v45 = 47;
        v44 = v15;
        v46 = *(unsigned int *)(a1 + 620);
        WfpMarshalIncomingValues(a2, &v25, 11LL, v47);
        v16[0] = (a2 != 2) + 62;
        v18 = v47;
        v17 = v14;
        AlepSetResourceReleaseMetadata(a1, v24);
        KfdClassify(v5, v16, v24, 0LL, 0LL, v23);
      }
    }
    return WfpAleFreeMarshaledFqbnValue(v15, v7);
  }
  return result;
}
