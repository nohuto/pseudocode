/*
 * XREFs of ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x180119384
 * Callers:
 *     ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z @ 0x180114CD0 (-GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x180119218 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAMDCpu@AutoGameProfile@@YA_NXZ @ 0x180119B80 (-IsAMDCpu@AutoGameProfile@@YA_NXZ.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromRawData(
        AutoGameProfile *this,
        unsigned int a2,
        unsigned int *a3,
        const unsigned __int8 *a4,
        int *a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        AutoGameProfile *a8,
        bool *a9)
{
  unsigned int *v9; // r13
  __int64 v10; // rdx
  unsigned int v12; // esi
  int v13; // r14d
  unsigned __int64 v14; // rbx
  char v15; // bp
  bool IsAMDCpu; // al
  int v17; // r10d
  unsigned int v18; // r11d
  bool v19; // r9
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // r8d
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rbx
  unsigned int v30; // [rsp+20h] [rbp-48h]
  int v31; // [rsp+24h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v33; // [rsp+70h] [rbp+8h]
  bool v34; // [rsp+78h] [rbp+10h]
  int v35; // [rsp+88h] [rbp+20h]

  v35 = (int)a4;
  v33 = (int)this;
  v9 = a3;
  if ( (a2 & 3) != 0 )
  {
    v10 = 86LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v10 = 87LL;
    goto LABEL_3;
  }
  if ( !a5 )
  {
    v10 = 88LL;
    goto LABEL_3;
  }
  if ( !a6 )
  {
    v10 = 89LL;
    goto LABEL_3;
  }
  if ( !a7 )
  {
    v10 = 90LL;
    goto LABEL_3;
  }
  if ( !a8 )
  {
    v10 = 91LL;
    goto LABEL_3;
  }
  if ( !a9 )
  {
    v10 = 92LL;
    goto LABEL_3;
  }
  if ( !(_DWORD)a4 )
  {
    v10 = 93LL;
    goto LABEL_3;
  }
  *a5 = 0;
  *(_QWORD *)a6 = 0LL;
  *(_DWORD *)a7 = 0;
  v12 = a2 >> 2;
  *(_BYTE *)a8 = 0;
  *a9 = 0;
  if ( !(a2 >> 2) )
  {
    v10 = 104LL;
    goto LABEL_3;
  }
  v13 = 0;
  v31 = 0;
  v14 = 0LL;
  v15 = 0;
  IsAMDCpu = AutoGameProfile::IsAMDCpu(a8);
  v30 = 0;
  v17 = -1;
  v18 = 0;
  v34 = IsAMDCpu;
  v19 = IsAMDCpu;
  do
  {
    v20 = *v9;
    v21 = *v9 >> 28;
    if ( v21 == 12 )
    {
      if ( (v20 & 0xFE00000) >= 0xC800000
        || (v22 = (v20 >> 14) & 0x7F, v22 >= 0x64)
        || (v23 = (v20 >> 7) & 0x7F, v23 >= 0x64)
        || (v24 = *v9 & 0x7F, v24 >= 0x64)
        || v22 + v24 + v23 > 0x64 )
      {
        v10 = 130LL;
        goto LABEL_3;
      }
      *a9 = 1;
      v19 = v34;
      v13 = v24 | (2 * (v20 & 0x3F80 | (2 * ((2 * (v20 & 0xFE00000)) | v20 & 0x1FC000))));
      goto LABEL_28;
    }
    if ( v33 == 2 )
    {
      v25 = (v20 >> 21) & 0x3F;
      if ( v25 == 63 )
        v14 = -1LL;
      v26 = v18;
      if ( v25 != 63 )
        v26 = v17;
      v17 = v26;
    }
    else
    {
      v25 = (v20 >> 20) & 0x7F;
      if ( v25 == 127 )
      {
        v14 = -1LL;
        v17 = v18;
      }
    }
    if ( v15 && (v25 != v35 || v30 != v21) )
      v15 = 0;
    if ( v25 != v35 || *a9 && !v15 )
      goto LABEL_28;
    if ( v33 == 2 )
    {
      v31 = HIWORD(v20) & 0x1F;
      *(_BYTE *)a8 = ((*v9 >> 28) & 2) != 0;
    }
    if ( (v21 & 1) != 0 )
    {
      if ( v19 && !v15 )
      {
        v14 = 0LL;
LABEL_58:
        *a9 = 1;
        v17 = -1;
        goto LABEL_63;
      }
      if ( v17 != -1 && v19 && v15 )
      {
        v14 = 0LL;
        v15 = 0;
        goto LABEL_58;
      }
LABEL_60:
      v17 = v18;
      goto LABEL_63;
    }
    if ( v19 )
      goto LABEL_60;
    *a9 = 1;
    if ( v17 != -1 )
      v14 &= -(__int64)(v15 != 0);
LABEL_63:
    if ( (v21 & 4) != 0 )
    {
      v27 = *v9;
      v28 = 0LL;
      if ( v14 != -1LL )
        v28 = v14;
      v29 = v28;
      if ( (v27 & 0x8000000) != 0 )
      {
        v15 = 1;
        v30 = v21;
        v29 = v28 << 16;
LABEL_68:
        v14 = (unsigned __int16)v27 | v29;
        goto LABEL_28;
      }
      if ( v33 == 2 )
        goto LABEL_68;
      v14 = v27 & ((-(__int64)(v15 != 0) & 0xFFFFFFFFFFF10000uLL) + 0xFFFFF) | v28;
    }
    else if ( (v21 & 0xFFFFFFFD) != 0 && (v21 & 8) != 0 )
    {
      v14 = -1LL;
    }
LABEL_28:
    ++v18;
    ++v9;
  }
  while ( v18 < v12 );
  if ( *a9 || v17 != -1 )
  {
    *a5 = v13;
    *(_QWORD *)a6 = v14;
    *(_DWORD *)a7 = v31;
  }
  return 0LL;
}
