/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0046E90
 * Callers:
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002B64 (WPP_RECORDER_SF_DDL.c)
 *     PciRequirementFromBar @ 0x1C00078E0 (PciRequirementFromBar.c)
 *     WPP_RECORDER_SF_dDDiiiii @ 0x1C0007A70 (WPP_RECORDER_SF_dDDiiiii.c)
 *     PciResourceFromBar @ 0x1C0007BFC (PciResourceFromBar.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciPreScanProbeDeviceBars @ 0x1C0047164 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C00477A0 (PciPreScanBuildPostVgaDeviceId.c)
 */

char __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r13
  ULONGLONG v12; // rax
  unsigned int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // r12
  ULONGLONG v16; // r13
  ULONGLONG v17; // rax
  ULONGLONG v18; // r8
  __int64 v19; // r9
  int v20; // ecx
  int v21; // edx
  int v23; // [rsp+20h] [rbp-E0h]
  char v24[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  ULONGLONG Alignment; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG MaximumAddress; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG MinimumAddress; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  ULONGLONG Start; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  _QWORD v32[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C4h] [rbp-3Ch]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+D0h] [rbp-30h]
  unsigned int v37; // [rsp+D4h] [rbp-2Ch]
  char v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+E8h] [rbp-18h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR v41; // [rsp+108h] [rbp+8h] BYREF
  _DWORD v42[8]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v43[6]; // [rsp+140h] [rbp+40h] BYREF

  v7 = a6;
  v25 = a6;
  v29 = a7;
  v31 = a1;
  LOBYTE(v12) = WPP_RECORDER_SF_DDL(
                  a7,
                  4u,
                  4u,
                  0x18u,
                  (__int64)&WPP_76166988a5d83e2a388c536ef22a9cdc_Traceguids,
                  a3,
                  a4 & 0x1F,
                  (unsigned __int8)a4 >> 5);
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
  v38 = a5;
  v32[0] = v42;
  v33 = v13;
  v32[1] = v43;
  v34 = 16;
  v35 = a2;
  v36 = a3;
  v37 = a4;
  v39 = a7;
  LODWORD(v12) = PciPreScanProbeDeviceBars(a1, v32);
  if ( (v12 & 0x80000000) == 0LL )
  {
    v14 = 0LL;
    v42[v13] = 0;
    do
    {
      v15 = (unsigned int)(v14 + 1);
      memset(&Descriptor, 0, sizeof(Descriptor));
      LODWORD(v12) = PciRequirementFromBar(v42[v14], v42[v15], &Descriptor, v24);
      if ( (v12 & 0x80000000) != 0LL )
        return v12;
      Alignment = 0LL;
      if ( Descriptor.Type )
      {
        if ( Descriptor.Type == 1 )
        {
          v12 = 152LL;
          goto LABEL_14;
        }
        if ( Descriptor.Type == 3 || Descriptor.Type == 7 )
        {
          v12 = 8 * (Descriptor.Flags & 4 | 0xBLL);
LABEL_14:
          v16 = v12 + v7;
          if ( v16 )
          {
            v17 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
            v18 = Alignment;
            v19 = v17 + *(_QWORD *)(v16 + 8);
            *(_QWORD *)(v16 + 8) = v19;
            if ( *(_QWORD *)(v16 + 16) < v18 )
              *(_QWORD *)(v16 + 16) = v18;
            WPP_RECORDER_SF_dDDiiiii(v29, Descriptor.Type, v18, v19, v23);
            LOBYTE(v12) = Descriptor.Type - 3;
            if ( ((Descriptor.Type - 3) & 0xFB) == 0 && !a5 )
            {
              v20 = v43[v14];
              v21 = v43[v15];
              memset(&v41, 0, sizeof(v41));
              LODWORD(v12) = PciResourceFromBar(v20, v21, (__int64)&Descriptor, (__int64)&v41);
              if ( (v12 & 0x80000000) == 0LL )
              {
                LOBYTE(v12) = v41.Type - 3;
                if ( ((v41.Type - 3) & 0xFB) == 0 )
                {
                  v12 = RtlCmDecodeMemIoResource(&v41, &Start);
                  if ( (char *)Start <= (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine )
                  {
                    v12 = Start + v12 - 1;
                    if ( (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine <= (char *)v12 )
                      LOBYTE(v12) = PciPreScanBuildPostVgaDeviceId(a4, v31);
                  }
                }
              }
            }
          }
          v7 = v25;
        }
      }
      if ( v24[0] )
        LODWORD(v14) = v14 + 1;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v13 );
  }
  return v12;
}
