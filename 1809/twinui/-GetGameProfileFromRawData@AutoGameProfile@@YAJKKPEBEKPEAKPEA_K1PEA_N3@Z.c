/*
 * XREFs of ?GetGameProfileFromRawData@AutoGameProfile@@YAJKKPEBEKPEAKPEA_K1PEA_N3@Z @ 0x180009AEC
 * Callers:
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x1800099EC (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 *     ?GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z @ 0x18016B470 (-GetDefaultGameModeProfile@IsGameManager@@UEAAJPEAKPEA_K0PEA_N2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromRawData(
        AutoGameProfile *this,
        unsigned int a2,
        unsigned int *a3,
        const unsigned __int8 *a4,
        int *a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        unsigned int *a8,
        bool *a9)
{
  unsigned int v9; // r10d
  unsigned int v10; // ebp
  int v11; // r15d
  unsigned __int64 v12; // rdi
  char v13; // r14
  char v19; // r11
  int v20; // r9d
  unsigned int v21; // edx
  unsigned int v22; // ebx
  int v23; // ecx
  int v24; // eax
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdi
  __int64 v29; // rdx
  char v30; // al
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // ebx
  int v34; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v36; // [rsp+90h] [rbp+8h]
  unsigned int v37; // [rsp+98h] [rbp+10h]
  unsigned int *v38; // [rsp+A0h] [rbp+18h]
  int v39; // [rsp+A8h] [rbp+20h]

  v39 = (int)a4;
  v38 = a3;
  v36 = (int)this;
  if ( (a2 & 3) != 0 )
  {
    v29 = 86LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x80070057LL,
      v34);
    return 2147942487LL;
  }
  v9 = 0;
  if ( !a3 )
  {
    v29 = 87LL;
    goto LABEL_45;
  }
  if ( !a5 )
  {
    v29 = 88LL;
    goto LABEL_45;
  }
  if ( !a6 )
  {
    v29 = 89LL;
    goto LABEL_45;
  }
  if ( !a7 )
  {
    v29 = 90LL;
    goto LABEL_45;
  }
  if ( !a8 )
  {
    v29 = 91LL;
    goto LABEL_45;
  }
  if ( !a9 )
  {
    v29 = 92LL;
    goto LABEL_45;
  }
  if ( !(_DWORD)a4 )
  {
    v29 = 93LL;
    goto LABEL_45;
  }
  *a5 = 0;
  *(_QWORD *)a6 = 0LL;
  *(_DWORD *)a7 = 0;
  v10 = a2 >> 2;
  *(_BYTE *)a8 = 0;
  *a9 = 0;
  if ( !(a2 >> 2) )
  {
    v29 = 104LL;
    goto LABEL_45;
  }
  v11 = 0;
  v34 = 0;
  v12 = 0LL;
  v13 = 0;
  if ( AGMHooks::g_pTestHooks )
  {
    v30 = (**(__int64 (__fastcall ***)(struct AGMHooks::TestHooks *))AGMHooks::g_pTestHooks)(AGMHooks::g_pTestHooks);
    a3 = v38;
    v9 = 0;
    v19 = v30;
  }
  else
  {
    _RAX = 0LL;
    __asm { cpuid }
    if ( (_DWORD)_RBX != 1752462657 || (_DWORD)_RCX != 1145913699 || (v19 = 1, (_DWORD)_RDX != 1769238117) )
      v19 = 0;
  }
  v20 = -1;
  v37 = 0;
  do
  {
    v21 = *a3;
    v22 = *a3 >> 28;
    if ( v22 == 12 )
    {
      if ( (v21 & 0xFE00000) >= 0xC800000
        || (v31 = (v21 >> 14) & 0x7F, v31 >= 0x64)
        || (v32 = (v21 >> 7) & 0x7F, v32 >= 0x64)
        || (v33 = *a3 & 0x7F, v33 >= 0x64)
        || v31 + v33 + v32 > 0x64 )
      {
        v29 = 130LL;
        goto LABEL_45;
      }
      *a9 = 1;
      a3 = v38;
      v11 = v33 | (2 * (v21 & 0x3F80 | (2 * ((2 * (v21 & 0xFE00000)) | v21 & 0x1FC000))));
      goto LABEL_23;
    }
    if ( v36 == 2 )
    {
      v23 = (v21 >> 21) & 0x3F;
      if ( v23 == 63 )
        v12 = -1LL;
      v24 = v9;
      if ( v23 != 63 )
        v24 = v20;
      v20 = v24;
    }
    else
    {
      v23 = (v21 >> 20) & 0x7F;
      if ( v23 == 127 )
      {
        v12 = -1LL;
        v20 = v9;
      }
    }
    if ( v13 && (v23 != v39 || v37 != v22) )
      v13 = 0;
    if ( v23 != v39 || *a9 && !v13 )
      goto LABEL_23;
    if ( v36 == 2 )
    {
      v34 = HIWORD(v21) & 0x1F;
      *(_BYTE *)a8 = ((*a3 >> 28) & 2) != 0;
    }
    if ( (v22 & 1) != 0 )
    {
      if ( !v19 || v13 )
      {
        if ( v20 == -1 || !v19 || !v13 )
        {
LABEL_42:
          v20 = v9;
          goto LABEL_34;
        }
        v12 = 0LL;
        v13 = 0;
      }
      else
      {
        v12 = 0LL;
      }
      *a9 = 1;
      v20 = -1;
    }
    else
    {
      if ( v19 )
        goto LABEL_42;
      *a9 = 1;
      if ( v20 != -1 )
        v12 &= -(__int64)(v13 != 0);
    }
LABEL_34:
    if ( (v22 & 4) != 0 )
    {
      v26 = *a3;
      v27 = 0LL;
      if ( v12 != -1LL )
        v27 = v12;
      v28 = v27;
      if ( (v26 & 0x8000000) != 0 )
      {
        v13 = 1;
        v37 = v22;
        v28 = v27 << 16;
LABEL_39:
        v12 = (unsigned __int16)v26 | v28;
        goto LABEL_23;
      }
      if ( v36 == 2 )
        goto LABEL_39;
      v12 = v26 & ((-(__int64)(v13 != 0) & 0xFFFFFFFFFFF10000uLL) + 0xFFFFF) | v27;
    }
    else if ( (v22 & 0xFFFFFFFD) != 0 && (v22 & 8) != 0 )
    {
      v12 = -1LL;
    }
LABEL_23:
    ++a3;
    ++v9;
    v38 = a3;
  }
  while ( v9 < v10 );
  if ( *a9 || v20 != -1 )
  {
    *a5 = v11;
    *(_QWORD *)a6 = v12;
    *(_DWORD *)a7 = v34;
  }
  return 0LL;
}
