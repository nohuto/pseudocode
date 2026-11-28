/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x1C0188324
 * Callers:
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsGetTrueSectorsPerCluster @ 0x1C002E688 (NtfsGetTrueSectorsPerCluster.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_qqd @ 0x1C004CB78 (WPP_SF_qqd_ea_1C004CB78.c)
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1)
{
  unsigned int TrueSectorsPerCluster; // eax
  __int64 v2; // r9
  __int64 v3; // r11
  __int64 v4; // rdx
  unsigned int v5; // ecx
  __int64 v6; // r10
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // r10
  char v13; // cl

  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(*(_BYTE *)(a1 + 13));
  v5 = *(_DWORD *)(v4 + 364);
  v6 = TrueSectorsPerCluster;
  if ( v5 < 0x100
    || *(_BYTE *)(v2 + 3) != 78
    || *(_BYTE *)(v2 + 4) != 84
    || *(_BYTE *)(v2 + 5) != 70
    || *(_BYTE *)(v2 + 6) != 83
    || *(_BYTE *)(v2 + 7) != 32
    || *(_BYTE *)(v2 + 8) != 32
    || *(_BYTE *)(v2 + 9) != 32
    || *(_BYTE *)(v2 + 10) != 32
    || *(_BYTE *)(v2 + 11)
    || (v8 = *(unsigned __int8 *)(v2 + 12) << 8, v8 != v5)
    || v8 > 0x1000
    || !(_DWORD)v6
    || (((_DWORD)v6 - 1) & (unsigned int)v6) != 0
    || *(_BYTE *)(v2 + 14)
    || *(_BYTE *)(v2 + 15)
    || *(_BYTE *)(v2 + 16)
    || *(_BYTE *)(v2 + 17)
    || *(_BYTE *)(v2 + 18)
    || *(_BYTE *)(v2 + 19)
    || *(_BYTE *)(v2 + 20)
    || *(_BYTE *)(v2 + 22)
    || *(_BYTE *)(v2 + 23)
    || *(_BYTE *)(v2 + 32)
    || *(_BYTE *)(v2 + 33)
    || *(_BYTE *)(v2 + 34)
    || *(_BYTE *)(v2 + 35)
    || (v9 = *(_QWORD *)(v2 + 40), v9 <= 0)
    || v9 > *(_QWORD *)(v3 + 432)
    || (v10 = *(_QWORD *)(v3 + 424) / v6, v10 > 0xFFFFFFFFLL)
    || *(_QWORD *)(v2 + 48) > v10
    || *(_QWORD *)(v2 + 56) > v10
    || ((v11 = *(_BYTE *)(v2 + 64), v12 = 0x8000808B007FFFFFuLL, (unsigned __int8)(v11 + 31) > 0x3Fu)
     || !_bittest64((const __int64 *)&v12, (char)(v11 + 31)))
    && v11 != 64
    || ((v13 = *(_BYTE *)(v2 + 68), (unsigned __int8)(v13 + 31) > 0x3Fu)
     || !_bittest64((const __int64 *)&v12, (char)(v13 + 31)))
    && v13 != 64 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqd(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids,
        v3,
        v2);
    }
    return 1;
  }
}
