/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0044BC0
 * Callers:
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     PciRequirementFromBar @ 0x1C0008380 (PciRequirementFromBar.c)
 *     WPP_RECORDER_SF_dDDxxxxx @ 0x1C0008500 (WPP_RECORDER_SF_dDDxxxxx.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciPreScanProbeDeviceBars @ 0x1C0044DF4 (PciPreScanProbeDeviceBars.c)
 */

__int64 __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  char v14; // di
  __int64 v15; // rsi
  ULONGLONG v16; // rax
  ULONGLONG v17; // r9
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-E0h]
  char v20[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  ULONGLONG MaximumAddress; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG MinimumAddress; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v24[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A4h] [rbp-5Ch]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B4h] [rbp-4Ch]
  char v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v33[8]; // [rsp+E8h] [rbp-18h] BYREF
  char v34; // [rsp+108h] [rbp+8h] BYREF

  result = WPP_RECORDER_SF_DDL(
             a7,
             4u,
             4u,
             0x18u,
             (__int64)&WPP_d804cf5be1c432c215df7daedaf29932_Traceguids,
             a3,
             a4 & 0x1F,
             (unsigned __int8)a4 >> 5);
  if ( a5 )
  {
    if ( a5 != 1 )
      return result;
    v12 = 2;
  }
  else
  {
    v12 = 6;
  }
  v30 = a5;
  v24[0] = v33;
  v25 = v12;
  v24[1] = &v34;
  v26 = 16;
  v27 = a2;
  v28 = a3;
  v29 = a4;
  v31 = a7;
  result = PciPreScanProbeDeviceBars(a1, v24);
  if ( (int)result >= 0 )
  {
    v13 = 0;
    v33[v12] = 0;
    do
    {
      memset(&Descriptor, 0, sizeof(Descriptor));
      result = PciRequirementFromBar(v33[v13], v33[v13 + 1], &Descriptor, v20);
      if ( (int)result < 0 )
        return result;
      v14 = v20[0];
      if ( v20[0] )
        ++v13;
      Alignment = 0LL;
      if ( Descriptor.Type )
      {
        if ( Descriptor.Type == 1 )
        {
          v15 = a6 + 64;
LABEL_15:
          if ( v15 )
          {
            v16 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
            v17 = Alignment;
            *(_QWORD *)(v15 + 8) += v16;
            if ( *(_QWORD *)(v15 + 16) < v17 )
              *(_QWORD *)(v15 + 16) = v17;
            if ( v14 )
              v18 = v13 - 1;
            else
              v18 = v13;
            result = WPP_RECORDER_SF_dDDxxxxx(a7, Descriptor.Type, v18, v17, v19);
          }
          goto LABEL_9;
        }
        if ( Descriptor.Type == 3 || Descriptor.Type == 7 )
        {
          v15 = a6 + 32;
          if ( (Descriptor.Flags & 4) == 0 )
            v15 = a6;
          goto LABEL_15;
        }
      }
LABEL_9:
      ++v13;
    }
    while ( v13 < v12 );
  }
  return result;
}
