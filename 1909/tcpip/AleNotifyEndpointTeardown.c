/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C004C384
 * Callers:
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008B864 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00A96E8 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C015F164 (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  __int64 result; // rax
  __int64 v7; // rcx
  void *v8; // r12
  int v9; // r14d
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _QWORD v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[48]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[640]; // [rsp+A0h] [rbp-60h] BYREF
  int v23; // [rsp+320h] [rbp+220h] BYREF
  __int64 *v24; // [rsp+328h] [rbp+228h]
  int v25; // [rsp+330h] [rbp+230h]
  __int64 *v26; // [rsp+338h] [rbp+238h]
  int v27; // [rsp+340h] [rbp+240h]
  __int64 v28; // [rsp+348h] [rbp+248h]
  int v29; // [rsp+350h] [rbp+250h]
  __int64 v30; // [rsp+358h] [rbp+258h]
  int v31; // [rsp+360h] [rbp+260h]
  __int64 v32; // [rsp+368h] [rbp+268h]
  int v33; // [rsp+370h] [rbp+270h]
  __int64 v34; // [rsp+378h] [rbp+278h]
  int v35; // [rsp+380h] [rbp+280h]
  __int64 v36; // [rsp+388h] [rbp+288h]
  int v37; // [rsp+390h] [rbp+290h]
  __int64 v38; // [rsp+398h] [rbp+298h]
  int v39; // [rsp+3A0h] [rbp+2A0h]
  void *v40; // [rsp+3A8h] [rbp+2A8h]
  int v41; // [rsp+3B0h] [rbp+2B0h]
  _QWORD *v42; // [rsp+3B8h] [rbp+2B8h]
  int v43; // [rsp+3C0h] [rbp+2C0h]
  __int64 v44; // [rsp+3C8h] [rbp+2C8h]
  _BYTE v45[176]; // [rsp+3D0h] [rbp+2D0h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 480);
  else
    v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = (a2 != 2) + 62;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v22, 0, sizeof(v22));
    memset(v21, 0, 0x28uLL);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
    {
      v7 = *(_QWORD *)(a1 + 488);
      v8 = &gAleNullSid;
      v9 = *(_DWORD *)(a1 + 32) & 0x10;
      v17 = *(_QWORD *)(v7 + 16);
      v10 = *(unsigned __int16 *)(v7 + 10);
      v11 = *(_QWORD *)(a1 + 496);
      LODWORD(v16) = v10;
      v19 = v11 + 136;
      LODWORD(v18) = *(_DWORD *)(v11 + 48);
      if ( *(_QWORD *)(v11 + 200) )
        v8 = *(void **)(v11 + 200);
      v12 = *(_QWORD *)(v11 + 96);
      if ( !v12 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 32LL), v20) )
      {
        v27 = 0;
        v24 = &v16;
        v26 = &v18;
        v23 = 37;
        v25 = 38;
        if ( v4 )
          v28 = **(_QWORD **)(v4 + 16);
        else
          v28 = 0LL;
        v29 = 7;
        if ( v4 )
          v30 = *(int *)(v4 + 24);
        else
          v30 = 0LL;
        v32 = *(unsigned __int16 *)(a1 + 42);
        v34 = *(int *)(a1 + 24);
        v31 = 3;
        v33 = 2;
        v35 = 18;
        if ( v4 )
          v36 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v36 = 0LL;
        v37 = 35;
        v39 = 44;
        v40 = v8;
        v41 = 45;
        v38 = v9 != 0 ? 0x10 : 0;
        v43 = 47;
        v42 = v20;
        v44 = *(unsigned int *)(a1 + 620);
        WfpMarshalIncomingValues(a2, &v23, 11LL, v45);
        LOWORD(v14) = (a2 != 2) + 62;
        v15 = v45;
        HIDWORD(v14) = v13;
        AlepSetResourceReleaseMetadata(a1, v22);
        KfdClassify(v5, &v14, v22, 0LL, 0LL, v21);
      }
    }
    return WfpAleFreeMarshaledFqbnValue(v20);
  }
  return result;
}
