/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C00A4524
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C00A6DFC (IppSetAoAcWolStateHelper.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A6F94 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0qqqqqqj @ 0x1C0178F28 (McTemplateK0qqqqqqj.c)
 */

__int64 __fastcall IppUpdateNetworkCategoryState(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        _QWORD *a5,
        _BYTE *a6,
        char a7)
{
  __int64 result; // rax
  __int64 v9; // r8
  unsigned int v12; // esi
  char v13; // al
  int *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // al
  char v20; // cl
  char v21; // al
  char v22; // al
  char v23; // al
  int v24; // [rsp+50h] [rbp-48h] BYREF
  __int64 v25; // [rsp+58h] [rbp-40h]
  int v26; // [rsp+60h] [rbp-38h]
  int v27; // [rsp+64h] [rbp-34h]
  __int128 v28; // [rsp+70h] [rbp-28h] BYREF

  result = a2;
  v9 = 0LL;
  *(_QWORD *)&v28 = 0LL;
  v12 = 0;
  if ( a2 == -1 && !a7 && a3 == -1 && a4 == -1 )
    return result;
  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  v27 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    if ( a2 != 2 )
    {
      if ( a2 == 1 )
      {
        v22 = *(_BYTE *)(a1 + 420);
        if ( (v22 & 4) == 0 )
        {
          *(_BYTE *)(a1 + 420) = v22 | 4;
          *a6 |= 1u;
          v22 = *(_BYTE *)(a1 + 420);
        }
        *(_DWORD *)(a1 + 48) = 2;
        if ( (v22 & 1) != 0 )
          goto LABEL_12;
        v23 = v22 | 1;
      }
      else
      {
        if ( a2 )
          goto LABEL_12;
        v13 = *(_BYTE *)(a1 + 420);
        if ( (v13 & 4) != 0 )
        {
          *(_BYTE *)(a1 + 420) = v13 & 0xFB;
          *a6 |= 1u;
          v13 = *(_BYTE *)(a1 + 420);
        }
        *(_DWORD *)(a1 + 48) = 1;
        if ( (v13 & 1) == 0 )
          goto LABEL_12;
        v23 = v13 & 0xFE;
      }
      *(_BYTE *)(a1 + 420) = v23;
      goto LABEL_47;
    }
    v19 = *(_BYTE *)(a1 + 420);
    if ( (v19 & 4) == 0 )
    {
      *(_BYTE *)(a1 + 420) = v19 | 4;
      *a6 |= 1u;
      v19 = *(_BYTE *)(a1 + 420);
    }
    *(_DWORD *)(a1 + 48) = 3;
    v20 = v19 & 1;
    if ( (v19 & 8) != 0 )
    {
      if ( !v20 )
      {
        v21 = v19 | 1;
        goto LABEL_40;
      }
    }
    else if ( v20 )
    {
      v21 = v19 & 0xFE;
LABEL_40:
      *(_BYTE *)(a1 + 420) = v21;
LABEL_47:
      *a6 |= 2u;
    }
LABEL_12:
    IppSetAoAcWolStateHelper(a1, a6);
    v9 = v28;
  }
  if ( a3 != -1 )
  {
    v27 = 168;
    ++v12;
    *(_DWORD *)(a1 + 912) = a3;
  }
  if ( a4 != -1 )
  {
    v27 = 188;
    ++v12;
    *(_DWORD *)(a1 + 916) = a4;
  }
  if ( a7 )
  {
    v15 = *(_QWORD *)(a1 + 896);
    v27 = 192;
    v16 = v15 - *a5;
    if ( !v16 )
      v16 = *(_QWORD *)(a1 + 904) - a5[1];
    if ( v16 )
    {
      v17 = *a5 - v9;
      if ( !v17 )
        v17 = a5[1] - v9;
      if ( v17 )
      {
        v18 = *(unsigned int *)(a1 + 48);
        v28 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v28, v18, a1, 0LL);
      }
      *(_OWORD *)(a1 + 896) = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 0x10) != 0 )
    McTemplateK0qqqqqqj(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 912),
      *(_DWORD *)(a1 + 916),
      a1 + 896);
  v14 = &v24;
  if ( v12 > 1 )
    LODWORD(v14) = 0;
  return IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v14, 8);
}
