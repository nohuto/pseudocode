/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C001A990
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0019E50 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C016392C (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // ecx
  char v5; // cl
  bool v6; // zf
  bool v8; // zf
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // r9
  _QWORD *v11; // rcx
  _QWORD *v12; // r9
  bool v13; // zf
  _QWORD *v14; // r9
  _QWORD *v15; // rcx
  bool v16; // zf

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 != *(_WORD *)(a2 + 40) )
    return 0;
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 != *(_DWORD *)(a2 + 24) || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44) )
    return 0;
  if ( v4 != 58 )
  {
    if ( v4 == 1 && v2 == 2 )
    {
      v5 = *(_BYTE *)(a1 + 568);
      if ( *(_BYTE *)(a1 + 616) != *(_BYTE *)(a2 + 616) )
      {
        switch ( v5 )
        {
          case 10:
            v6 = *(_BYTE *)(a2 + 568) == 9;
            break;
          case 8:
            v6 = *(_BYTE *)(a2 + 568) == 0;
            break;
          case 13:
            v6 = *(_BYTE *)(a2 + 568) == 14;
            break;
          case 17:
            v6 = *(_BYTE *)(a2 + 568) == 18;
            break;
          default:
            goto LABEL_30;
        }
        goto LABEL_9;
      }
      goto LABEL_15;
    }
LABEL_28:
    v8 = *(_WORD *)(a1 + 42) == *(_WORD *)(a2 + 42);
LABEL_29:
    if ( !v8 )
      return 0;
    goto LABEL_30;
  }
  if ( v2 != 23 )
    goto LABEL_28;
  v5 = *(_BYTE *)(a1 + 568);
  if ( *(_BYTE *)(a1 + 616) == *(_BYTE *)(a2 + 616) )
  {
LABEL_15:
    if ( v5 != *(_BYTE *)(a2 + 568) )
      return 0;
    v8 = *(_BYTE *)(a1 + 569) == *(_BYTE *)(a2 + 569);
    goto LABEL_29;
  }
  switch ( v5 )
  {
    case -123:
      v6 = *(_BYTE *)(a2 + 568) == 0x86;
      break;
    case -121:
      v6 = *(_BYTE *)(a2 + 568) == 0x88;
      break;
    case -128:
      v6 = *(_BYTE *)(a2 + 568) == 0x81;
      break;
    default:
      goto LABEL_30;
  }
LABEL_9:
  if ( !v6 )
    return 0;
LABEL_30:
  v9 = *(_BYTE *)(a2 + 500);
  v10 = *(_BYTE *)(a1 + 500);
  if ( (v10 & v9) != v9
    || (v9 & 6) != 0 && ((*(_BYTE *)(a2 + 35) ^ *(_BYTE *)(a1 + 35)) & 1) != 0
    || *(_QWORD *)(a1 + 504) != *(_QWORD *)(a2 + 504)
    || *(_BYTE *)(a1 + 501) != *(_BYTE *)(a2 + 501)
    || *(_QWORD *)(a1 + 480) != *(_QWORD *)(a2 + 480) )
  {
    return 0;
  }
  if ( v10 == 1 )
  {
    v11 = *(_QWORD **)(a1 + 488);
    if ( v11 )
    {
      v12 = *(_QWORD **)(a2 + 488);
      if ( v12 )
      {
        if ( v2 == 23 )
        {
          if ( v11[1] != v12[1] )
            return 0;
          v13 = *v11 == *v12;
        }
        else
        {
          v13 = *(_DWORD *)v11 == *(_DWORD *)v12;
        }
        if ( !v13 )
          return 0;
      }
    }
  }
  v14 = *(_QWORD **)(a1 + 16);
  if ( v14 )
  {
    v15 = *(_QWORD **)(a2 + 16);
    if ( v15 )
    {
      if ( v2 == 23 )
      {
        if ( v14[1] != v15[1] )
          return 0;
        v16 = *v14 == *v15;
      }
      else
      {
        v16 = *(_DWORD *)v14 == *(_DWORD *)v15;
      }
      if ( !v16 )
        return 0;
    }
  }
  return 1;
}
