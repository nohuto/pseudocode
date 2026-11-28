/*
 * XREFs of ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x18018B658
 * Callers:
 *     ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z @ 0x1801877B0 (-GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x18018B4E4 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAMDCpu@AutoGameProfile@@YA_NXZ @ 0x18018BEC8 (-IsAMDCpu@AutoGameProfile@@YA_NXZ.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromRawData(
        unsigned int profileVersion,
        unsigned int length,
        const unsigned __int8 *data,
        unsigned int countOfProcessors,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile,
        unsigned int *desiredCpuCount,
        bool *shareWithSystem,
        bool *profileFound)
{
  unsigned int v9; // edx
  unsigned int v11; // esi
  int v12; // r14d
  unsigned __int64 v13; // rbx
  char v14; // bp
  bool IsAMDCpu; // al
  int v16; // r10d
  unsigned int v17; // r11d
  const unsigned __int8 *v18; // r9
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // r8d
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rbx
  unsigned int v29; // [rsp+20h] [rbp-58h]
  int v30; // [rsp+24h] [rbp-54h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  bool v33; // [rsp+88h] [rbp+10h]
  const unsigned __int8 *v34; // [rsp+90h] [rbp+18h]

  v34 = data;
  if ( (length & 3) != 0 )
  {
    v9 = 86;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !data )
  {
    v9 = 87;
    goto LABEL_3;
  }
  if ( !gpuProfile )
  {
    v9 = 88;
    goto LABEL_3;
  }
  if ( !cpuProfile )
  {
    v9 = 89;
    goto LABEL_3;
  }
  if ( !desiredCpuCount )
  {
    v9 = 90;
    goto LABEL_3;
  }
  if ( !shareWithSystem )
  {
    v9 = 91;
    goto LABEL_3;
  }
  if ( !profileFound )
  {
    v9 = 92;
    goto LABEL_3;
  }
  if ( !countOfProcessors )
  {
    v9 = 93;
    goto LABEL_3;
  }
  *gpuProfile = 0;
  *cpuProfile = 0LL;
  *desiredCpuCount = 0;
  v11 = length >> 2;
  *shareWithSystem = 0;
  *profileFound = 0;
  if ( !(length >> 2) )
  {
    v9 = 104;
    goto LABEL_3;
  }
  v12 = 0;
  v30 = 0;
  v13 = 0LL;
  v14 = 0;
  IsAMDCpu = AutoGameProfile::IsAMDCpu();
  v29 = 0;
  v16 = -1;
  v17 = 0;
  v33 = IsAMDCpu;
  v18 = v34;
  do
  {
    v19 = *(_DWORD *)v18;
    v20 = *(_DWORD *)v18 >> 28;
    if ( v20 == 12 )
    {
      if ( (v19 & 0xFE00000) >= 0xC800000
        || (v21 = (v19 >> 14) & 0x7F, v21 >= 0x64)
        || (v22 = (v19 >> 7) & 0x7F, v22 >= 0x64)
        || (v23 = *(_DWORD *)v18 & 0x7F, v23 >= 0x64)
        || v21 + v23 + v22 > 0x64 )
      {
        v9 = 130;
        goto LABEL_3;
      }
      *profileFound = 1;
      v18 = v34;
      v12 = v23 | (2 * (v19 & 0x3F80 | (2 * ((2 * (v19 & 0xFE00000)) | v19 & 0x1FC000))));
      goto LABEL_29;
    }
    if ( profileVersion == 2 )
    {
      v24 = (v19 >> 21) & 0x3F;
      if ( v24 == 63 )
        v13 = -1LL;
      v25 = v17;
      if ( v24 != 63 )
        v25 = v16;
      v16 = v25;
    }
    else
    {
      v24 = (v19 >> 20) & 0x7F;
      if ( v24 == 127 )
      {
        v13 = -1LL;
        v16 = v17;
      }
    }
    if ( v14 && (v24 != countOfProcessors || v29 != v20) )
      v14 = 0;
    if ( v24 != countOfProcessors || *profileFound && !v14 )
      goto LABEL_29;
    if ( profileVersion == 2 )
    {
      v30 = HIWORD(v19) & 0x1F;
      *shareWithSystem = ((*(_DWORD *)v18 >> 28) & 2) != 0;
    }
    if ( (v20 & 1) != 0 )
    {
      if ( v33 && !v14 )
      {
        v13 = 0LL;
LABEL_59:
        *profileFound = 1;
        v16 = -1;
        goto LABEL_64;
      }
      if ( v16 != -1 && v33 && v14 )
      {
        v13 = 0LL;
        v14 = 0;
        goto LABEL_59;
      }
LABEL_61:
      v16 = v17;
      goto LABEL_64;
    }
    if ( v33 )
      goto LABEL_61;
    *profileFound = 1;
    if ( v16 != -1 )
      v13 &= -(__int64)(v14 != 0);
LABEL_64:
    if ( (v20 & 4) != 0 )
    {
      v26 = *(unsigned int *)v18;
      v27 = 0LL;
      if ( v13 != -1LL )
        v27 = v13;
      v28 = v27;
      if ( (v26 & 0x8000000) != 0 )
      {
        v14 = 1;
        v29 = v20;
        v28 = v27 << 16;
LABEL_69:
        v13 = (unsigned __int16)v26 | v28;
        goto LABEL_29;
      }
      if ( profileVersion == 2 )
        goto LABEL_69;
      v13 = v26 & ((-(__int64)(v14 != 0) & 0xFFFFFFFFFFF10000uLL) + 0xFFFFF) | v27;
    }
    else if ( (v20 & 0xFFFFFFFD) != 0 && (v20 & 8) != 0 )
    {
      v13 = -1LL;
    }
LABEL_29:
    v18 += 4;
    ++v17;
    v34 = v18;
  }
  while ( v17 < v11 );
  if ( *profileFound || v16 != -1 )
  {
    *gpuProfile = v12;
    *cpuProfile = v13;
    *desiredCpuCount = v30;
  }
  return 0LL;
}
