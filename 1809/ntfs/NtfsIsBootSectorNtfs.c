/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x1C01616D8
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002DEF4 (NtfsGetTrueSectorsPerCluster.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_qqd @ 0x1C0047DFC (WPP_SF_qqd_ea_1C0047DFC.c)
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1, __int64 a2)
{
  unsigned int TrueSectorsPerCluster; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rcx
  bool v11; // cc
  __int64 v12; // rcx
  bool v13; // cc
  char v14; // cl
  unsigned __int64 v15; // rdx
  char v16; // cl

  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(*(_BYTE *)(a1 + 13));
  v5 = *(_DWORD *)(a2 + 356);
  v6 = TrueSectorsPerCluster;
  if ( v5 < 0x100 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 3) != 78 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 4) != 84 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 5) != 70 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 6) != 83 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 7) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 8) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 9) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 10) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 11) )
    goto LABEL_52;
  v7 = *(unsigned __int8 *)(a1 + 12) << 8;
  if ( v7 != v5 )
    goto LABEL_52;
  if ( v7 > 0x1000 )
    goto LABEL_52;
  if ( !v6 )
    goto LABEL_52;
  if ( ((v6 - 1) & v6) != 0 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 14) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 15) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 16) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 17) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 18) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 19) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 20) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 22) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 23) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 32) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 33) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 34) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 35) )
    goto LABEL_52;
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 <= 0 )
    goto LABEL_52;
  if ( v8 > *(_QWORD *)(a2 + 424) )
    goto LABEL_52;
  v9 = v6;
  if ( *(_QWORD *)(a2 + 416) / (__int64)v6 > 0xFFFFFFFFLL )
    goto LABEL_52;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2093992249_61762817_FeatureDescriptorDetails) )
  {
    v10 = *(_QWORD *)(a1 + 48);
    if ( v10 <= 0 )
      goto LABEL_52;
    v11 = v10 <= *(_QWORD *)(a2 + 416) / v9;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 48) <= *(_QWORD *)(a2 + 416) / v9;
  }
  if ( v11 )
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2093992249_61762817_FeatureDescriptorDetails) )
    {
      v12 = *(_QWORD *)(a1 + 56);
      if ( v12 <= 0 )
        goto LABEL_52;
      v13 = v12 <= *(_QWORD *)(a2 + 416) / v9;
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 56) <= *(_QWORD *)(a2 + 416) / v9;
    }
    if ( v13 )
    {
      if ( (v14 = *(_BYTE *)(a1 + 64), v15 = 0x8000808B007FFFFFuLL, (unsigned __int8)(v14 + 31) <= 0x3Fu)
        && _bittest64((const __int64 *)&v15, (char)(v14 + 31))
        || v14 == 64 )
      {
        if ( (v16 = *(_BYTE *)(a1 + 68), (unsigned __int8)(v16 + 31) <= 0x3Fu)
          && _bittest64((const __int64 *)&v15, (char)(v16 + 31))
          || v16 == 64 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x14u,
              (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
              a2,
              a1);
          }
          return 1;
        }
      }
    }
  }
LABEL_52:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqd(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return 0;
}
