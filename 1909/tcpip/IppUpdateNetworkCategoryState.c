/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C0099110
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C009A294 (IppSetAoAcWolStateHelper.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009A484 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0qqqqqqj @ 0x1C017A5F8 (McTemplateK0qqqqqqj.c)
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
  bool v14; // zf
  _QWORD *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // cl
  bool v21; // zf
  char v22; // al
  _QWORD v23[2]; // [rsp+50h] [rbp-48h] BYREF
  int v24; // [rsp+60h] [rbp-38h]
  int v25; // [rsp+64h] [rbp-34h]
  __int128 v26; // [rsp+70h] [rbp-28h] BYREF

  result = a2;
  v9 = 0LL;
  *(_QWORD *)&v26 = 0LL;
  v12 = 0;
  if ( a2 == -1 && !a7 && a3 == -1 && a4 == -1 )
    return result;
  v23[1] = 0LL;
  v23[0] = 0LL;
  v24 = 0;
  v25 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    if ( a2 == 2 )
    {
      v13 = *(_BYTE *)(a1 + 420);
      if ( (v13 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 420) = v13 | 4;
        *a6 |= 1u;
        v13 = *(_BYTE *)(a1 + 420);
      }
      *(_DWORD *)(a1 + 48) = 3;
      v20 = v13 & 1;
      if ( (v13 & 8) == 0 )
      {
        v14 = v20 == 0;
LABEL_12:
        if ( v14 )
          goto LABEL_13;
        v22 = v13 & 0xFE;
LABEL_45:
        *(_BYTE *)(a1 + 420) = v22;
        *a6 |= 2u;
        goto LABEL_13;
      }
      v21 = v20 == 0;
    }
    else
    {
      if ( a2 != 1 )
      {
        if ( a2 )
        {
LABEL_13:
          IppSetAoAcWolStateHelper(a1, a6);
          v9 = v26;
          goto LABEL_14;
        }
        v13 = *(_BYTE *)(a1 + 420);
        if ( (v13 & 4) != 0 )
        {
          *(_BYTE *)(a1 + 420) = v13 & 0xFB;
          *a6 |= 1u;
          v13 = *(_BYTE *)(a1 + 420);
        }
        *(_DWORD *)(a1 + 48) = 1;
        v14 = (v13 & 1) == 0;
        goto LABEL_12;
      }
      v13 = *(_BYTE *)(a1 + 420);
      if ( (v13 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 420) = v13 | 4;
        *a6 |= 1u;
        v13 = *(_BYTE *)(a1 + 420);
      }
      *(_DWORD *)(a1 + 48) = 2;
      v21 = (v13 & 1) == 0;
    }
    if ( !v21 )
      goto LABEL_13;
    v22 = v13 | 1;
    goto LABEL_45;
  }
LABEL_14:
  if ( a3 != -1 )
  {
    v25 = 168;
    ++v12;
    *(_DWORD *)(a1 + 936) = a3;
  }
  if ( a4 != -1 )
  {
    v25 = 188;
    ++v12;
    *(_DWORD *)(a1 + 940) = a4;
  }
  if ( a7 )
  {
    v16 = *(_QWORD *)(a1 + 920);
    v25 = 192;
    v17 = v16 - *a5;
    if ( !v17 )
      v17 = *(_QWORD *)(a1 + 928) - a5[1];
    if ( v17 )
    {
      v18 = *a5 - v9;
      if ( !v18 )
        v18 = a5[1] - v9;
      if ( v18 )
      {
        v19 = *(unsigned int *)(a1 + 48);
        v26 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v26, v19, a1, 0LL);
      }
      *(_OWORD *)(a1 + 920) = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBA & 0x10) != 0 )
    McTemplateK0qqqqqqj(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 940),
      a1 + 920);
  v15 = v23;
  if ( v12 > 1 )
    LODWORD(v15) = 0;
  return IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v15, 8);
}
