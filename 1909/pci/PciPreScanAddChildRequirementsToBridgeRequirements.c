/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C004A930
 * Callers:
 *     PciPreScanSubtree @ 0x1C004A2C0 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     PciRequirementFromBar @ 0x1C0007950 (PciRequirementFromBar.c)
 *     WPP_RECORDER_SF_dDDiiiii @ 0x1C0007AE0 (WPP_RECORDER_SF_dDDiiiii.c)
 *     PciResourceFromBar @ 0x1C0007C6C (PciResourceFromBar.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciPreScanProbeDeviceBars @ 0x1C004AC94 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C004B638 (PciPreScanBuildPostVgaDeviceId.c)
 */

char __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r10
  __int64 v11; // r8
  ULONGLONG v12; // rax
  unsigned int v13; // r12d
  __int64 v14; // rdi
  __int64 v15; // r13
  ULONGLONG v16; // rsi
  ULONGLONG v17; // rax
  __int64 v18; // r9
  int v19; // ecx
  int v20; // edx
  int v22; // [rsp+20h] [rbp-E0h]
  char v23[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  _DWORD *v27; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  ULONGLONG MaximumAddress; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG MinimumAddress; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG Start; // [rsp+E0h] [rbp-20h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+E8h] [rbp-18h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR v39; // [rsp+108h] [rbp+8h] BYREF
  _DWORD v40[8]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v41[6]; // [rsp+140h] [rbp+40h] BYREF

  v8 = a7;
  v34 = a6;
  v26 = a1;
  memset(&Descriptor, 0, sizeof(Descriptor));
  v11 = a1;
  memset(&v39, 0, sizeof(v39));
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v25 = a7;
  v12 = (ULONGLONG)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v12) = WPP_RECORDER_SF_DDL(
                      a7,
                      4u,
                      4u,
                      0x17u,
                      (__int64)&WPP_00dc8f3dbb23362e60fc800341cd9e60_Traceguids,
                      a3,
                      a4 & 0x1F,
                      (unsigned __int8)a4 >> 5);
      v11 = v26;
      v8 = v25;
    }
  }
  if ( a5 )
  {
    if ( a5 != 1 )
      return v12;
    v13 = 2;
  }
  else
  {
    v13 = 6;
  }
  LOBYTE(v32) = a5;
  v27 = v40;
  v29 = v13 | 0x1000000000LL;
  v28 = v41;
  v30 = a2;
  v31 = __PAIR64__(a4, a3);
  v33 = v8;
  LODWORD(v12) = PciPreScanProbeDeviceBars(v11, &v27);
  if ( (v12 & 0x80000000) == 0LL )
  {
    v14 = 0LL;
    v40[v13] = 0;
    while ( 1 )
    {
      v15 = (unsigned int)(v14 + 1);
      memset(&Descriptor, 0, sizeof(Descriptor));
      LODWORD(v12) = PciRequirementFromBar(v40[v14], v40[v15], &Descriptor, v23);
      if ( (v12 & 0x80000000) != 0LL )
        return v12;
      Alignment = 0LL;
      if ( Descriptor.Type == 1 )
        break;
      if ( Descriptor.Type == 3 || Descriptor.Type == 7 )
      {
        v12 = 8 * (Descriptor.Flags & 4 | 0xBLL);
        goto LABEL_16;
      }
LABEL_29:
      if ( v23[0] )
        LODWORD(v14) = v14 + 1;
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= v13 )
        return v12;
    }
    v12 = 152LL;
LABEL_16:
    v16 = v12 + v34;
    if ( v12 + v34 )
    {
      v17 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
      *(_QWORD *)(v16 + 8) += v17;
      if ( *(_QWORD *)(v16 + 16) < Alignment )
        *(_QWORD *)(v16 + 16) = Alignment;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_dDDiiiii(v25, Descriptor.Type, v17, v18, v22);
      LOBYTE(v12) = Descriptor.Type - 3;
      if ( ((Descriptor.Type - 3) & 0xFB) == 0 && !a5 )
      {
        v19 = v41[v14];
        v20 = v41[v15];
        memset(&v39, 0, sizeof(v39));
        LODWORD(v12) = PciResourceFromBar(v19, v20, (__int64)&Descriptor, (__int64)&v39);
        if ( (v12 & 0x80000000) == 0LL )
        {
          LOBYTE(v12) = v39.Type - 3;
          if ( ((v39.Type - 3) & 0xFB) == 0 )
          {
            v12 = RtlCmDecodeMemIoResource(&v39, &Start);
            if ( (char *)Start <= (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine )
            {
              v12 = Start + v12 - 1;
              if ( (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine <= (char *)v12 )
                LOBYTE(v12) = PciPreScanBuildPostVgaDeviceId(a4, v26);
            }
          }
        }
      }
    }
    goto LABEL_29;
  }
  return v12;
}
