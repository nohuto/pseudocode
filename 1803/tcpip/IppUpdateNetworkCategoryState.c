/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C007E9B0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C007F334 (IppSetAoAcWolStateHelper.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C008D658 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0qqqqqqj @ 0x1C014BC70 (McTemplateK0qqqqqqj.c)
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
  unsigned int v12; // ebp
  __int64 *v13; // rsi
  int *v14; // r9
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // al
  char v21; // cl
  char v22; // al
  char v23; // al
  char v24; // al
  int v25; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26; // [rsp+58h] [rbp-40h]
  int v27; // [rsp+60h] [rbp-38h]
  int v28; // [rsp+64h] [rbp-34h]
  __int128 v29; // [rsp+70h] [rbp-28h] BYREF

  result = a2;
  v9 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  v12 = 0;
  if ( a2 == -1 && a3 == -1 && !a7 && a4 == -1 )
    return result;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  v28 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    if ( a2 != 2 )
    {
      if ( a2 == 1 )
      {
        v23 = *(_BYTE *)(a1 + 420);
        if ( (v23 & 4) == 0 )
        {
          *(_BYTE *)(a1 + 420) = v23 | 4;
          *a6 |= 1u;
          v23 = *(_BYTE *)(a1 + 420);
        }
        *(_DWORD *)(a1 + 48) = 2;
        if ( (v23 & 1) != 0 )
          goto LABEL_23;
        v24 = v23 | 1;
      }
      else
      {
        if ( a2 )
          goto LABEL_23;
        v15 = *(_BYTE *)(a1 + 420);
        if ( (v15 & 4) != 0 )
        {
          *(_BYTE *)(a1 + 420) = v15 & 0xFB;
          *a6 |= 1u;
          v15 = *(_BYTE *)(a1 + 420);
        }
        *(_DWORD *)(a1 + 48) = 1;
        if ( (v15 & 1) == 0 )
          goto LABEL_23;
        v24 = v15 & 0xFE;
      }
      *(_BYTE *)(a1 + 420) = v24;
      goto LABEL_47;
    }
    v20 = *(_BYTE *)(a1 + 420);
    if ( (v20 & 4) == 0 )
    {
      *(_BYTE *)(a1 + 420) = v20 | 4;
      *a6 |= 1u;
      v20 = *(_BYTE *)(a1 + 420);
    }
    *(_DWORD *)(a1 + 48) = 3;
    v21 = v20 & 1;
    if ( (v20 & 8) != 0 )
    {
      if ( !v21 )
      {
        v22 = v20 | 1;
LABEL_38:
        *(_BYTE *)(a1 + 420) = v22;
LABEL_47:
        *a6 |= 2u;
      }
    }
    else if ( v21 )
    {
      v22 = v20 & 0xFE;
      goto LABEL_38;
    }
LABEL_23:
    IppSetAoAcWolStateHelper(a1, a6);
    v9 = v29;
  }
  if ( a3 != -1 )
  {
    v28 = 168;
    ++v12;
    *(_DWORD *)(a1 + 912) = a3;
  }
  if ( a4 != -1 )
  {
    v28 = 188;
    ++v12;
    *(_DWORD *)(a1 + 916) = a4;
  }
  v13 = (__int64 *)(a1 + 896);
  if ( a7 )
  {
    v16 = *v13;
    v28 = 192;
    v17 = v16 - *a5;
    if ( !v17 )
      v17 = *(_QWORD *)(a1 + 904) - a5[1];
    if ( v17 )
    {
      v18 = *a5 - v9;
      if ( !v18 )
        v18 = a5[1] - v9;
      if ( v18 )
      {
        v19 = *(unsigned int *)(a1 + 48);
        v29 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v29, v19, a1, 0LL);
      }
      *(_OWORD *)v13 = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x200000) != 0 )
    McTemplateK0qqqqqqj(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)a1,
      v9,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 912),
      *(_DWORD *)(a1 + 916),
      a1 + 896);
  v14 = &v25;
  if ( v12 > 1 )
    LODWORD(v14) = 0;
  return IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v14, 8);
}
