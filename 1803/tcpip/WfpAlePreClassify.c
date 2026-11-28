/*
 * XREFs of WfpAlePreClassify @ 0x1C004C3A0
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084184 (WfpAlepAuthorizeOrClassifyRaw.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlePreClassify(__int64 a1, _QWORD *a2, _DWORD *a3, _WORD *a4, _DWORD *a5, _WORD *a6, int *a7)
{
  __int64 v7; // rsi
  unsigned int v11; // edi
  int v12; // r15d
  bool v13; // zf
  int v15; // ecx
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // rax
  bool v19; // zf
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v24; // [rsp+28h] [rbp-30h]

  v7 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( a7 )
  {
    v15 = *a7;
    if ( (*a7 & 0x400) != 0 )
    {
      *(_BYTE *)(a1 + 444) &= ~1u;
      v15 = *a7;
    }
    v16 = *(_BYTE *)(a1 + 444);
    if ( (v15 & 0x800) != 0 )
    {
      v16 &= ~2u;
      *(_BYTE *)(a1 + 444) = v16;
      v15 = *a7;
    }
    if ( (v15 & 0x1000) != 0 )
    {
      v16 &= ~4u;
      *(_BYTE *)(a1 + 444) = v16;
      v15 = *a7;
    }
    if ( (v15 & 0x2000) != 0 )
      *(_BYTE *)(a1 + 444) = v16 & 0xF7;
  }
  if ( *(_BYTE *)(a1 + 444) == 15 )
    return 0LL;
  v11 = 82;
  v12 = 85;
  if ( *(_WORD *)(a1 + 40) != 2 )
  {
    v11 = 86;
    v12 = 89;
  }
  if ( v11 <= v12 )
  {
    while ( ((v11 - 82) & 0xFFFFFFFB) != 0 )
    {
      if ( ((v11 - 83) & 0xFFFFFFFB) != 0 )
      {
        if ( ((v11 - 84) & 0xFFFFFFFB) != 0 )
        {
          if ( ((v11 - 85) & 0xFFFFFFFB) != 0 )
            goto LABEL_12;
          v13 = (*(_BYTE *)(a1 + 444) & 8) == 0;
        }
        else
        {
          v13 = (*(_BYTE *)(a1 + 444) & 4) == 0;
        }
      }
      else
      {
        v13 = (*(_BYTE *)(a1 + 444) & 2) == 0;
      }
      if ( v13 )
        goto LABEL_11;
LABEL_12:
      if ( (int)++v11 > v12 )
        return v7;
    }
    if ( (*(_BYTE *)(a1 + 444) & 1) != 0 )
      goto LABEL_12;
LABEL_11:
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v11) )
    {
      LOWORD(v23) = v11;
      v17 = (int)(v11 - 82);
      v24 = a2;
      *a2 = 0LL;
      a2[1] = 0LL;
      HIDWORD(v23) = word_1C01BC490[2 * v17];
      if ( v11 == 82 )
      {
        if ( !a3 || *a3 != 3 )
        {
LABEL_31:
          *(_BYTE *)(a1 + 444) |= 1u;
          goto LABEL_12;
        }
LABEL_35:
        *(_OWORD *)&a2[2 * word_1C01BC490[2 * v17 + 1]] = *(_OWORD *)a3;
        v18 = 445LL;
LABEL_55:
        v20 = KfdPreClassify((unsigned __int16)v11, &v23, a1 + v18);
        if ( v20 )
        {
          v22 = WfpReportSysErrorAsNtStatus(v21, "WfpAlePreClassify", v20);
          v7 = v22;
          if ( v22 )
            WfpReportError(v22, (int)"WfpAlePreClassify");
          return v7;
        }
        if ( ((v11 - 82) & 0xFFFFFFFB) != 0 )
        {
          if ( ((v11 - 83) & 0xFFFFFFFB) != 0 )
          {
            if ( ((v11 - 84) & 0xFFFFFFFB) != 0 )
            {
              v19 = ((v11 - 85) & 0xFFFFFFFB) == 0;
LABEL_60:
              if ( v19 )
                *(_BYTE *)(a1 + 444) |= 8u;
              goto LABEL_12;
            }
LABEL_49:
            *(_BYTE *)(a1 + 444) |= 4u;
            goto LABEL_12;
          }
LABEL_39:
          *(_BYTE *)(a1 + 444) |= 2u;
          goto LABEL_12;
        }
        goto LABEL_31;
      }
      if ( v11 == 86 )
      {
        if ( !a3 || *a3 != 11 )
          goto LABEL_31;
        goto LABEL_35;
      }
      if ( v11 == 83 )
      {
        if ( !a5 || *a5 != 3 )
          goto LABEL_39;
      }
      else
      {
        if ( v11 != 87 )
        {
          if ( v11 == 84 || v11 == 88 )
          {
            if ( !a4 )
              goto LABEL_49;
            LODWORD(a2[2 * word_1C01BC490[2 * v17 + 1]]) = 2;
            LOWORD(a2[2 * word_1C01BC490[2 * v17 + 1] + 1]) = __ROR2__(*a4, 8);
            v18 = 453LL;
          }
          else
          {
            if ( v11 == 85 )
            {
              if ( !a6 )
              {
                *(_BYTE *)(a1 + 444) |= 8u;
                goto LABEL_12;
              }
            }
            else if ( !a6 )
            {
              v19 = v11 == 89;
              goto LABEL_60;
            }
            LODWORD(a2[2 * word_1C01BC490[2 * v17 + 1]]) = 2;
            LOWORD(a2[2 * word_1C01BC490[2 * v17 + 1] + 1]) = __ROR2__(*a6, 8);
            v18 = 469LL;
          }
          goto LABEL_55;
        }
        if ( !a5 || *a5 != 11 )
          goto LABEL_39;
      }
      *(_OWORD *)&a2[2 * word_1C01BC490[2 * v17 + 1]] = *(_OWORD *)a5;
      v18 = 461LL;
      goto LABEL_55;
    }
    goto LABEL_12;
  }
  return v7;
}
