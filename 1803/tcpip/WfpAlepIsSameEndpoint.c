/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C004F260
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C004E950 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0077844 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // edx
  unsigned __int8 v5; // r9
  _QWORD *v6; // rdx
  _QWORD *v7; // r9
  bool v8; // zf
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  bool v11; // zf
  char v13; // dl

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 != *(_WORD *)(a2 + 40) )
    return 0;
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 != *(_DWORD *)(a2 + 24) || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44) )
    return 0;
  if ( v4 == 58 )
  {
    if ( v2 == 23 )
    {
      v13 = *(_BYTE *)(a1 + 568);
      if ( *(_BYTE *)(a1 + 616) != *(_BYTE *)(a2 + 616) )
      {
        if ( v13 == -123 )
        {
          if ( *(_BYTE *)(a2 + 568) != 0x86 )
            return 0;
        }
        else if ( v13 == -121 )
        {
          if ( *(_BYTE *)(a2 + 568) != 0x88 )
            return 0;
        }
        else if ( v13 == (char)0x80 && *(_BYTE *)(a2 + 568) != 0x81 )
        {
          return 0;
        }
        goto LABEL_7;
      }
LABEL_25:
      if ( v13 != *(_BYTE *)(a2 + 568) )
        return 0;
      if ( *(_BYTE *)(a1 + 569) != *(_BYTE *)(a2 + 569) )
        return 0;
      goto LABEL_7;
    }
LABEL_6:
    if ( *(_WORD *)(a1 + 42) == *(_WORD *)(a2 + 42) )
      goto LABEL_7;
    return 0;
  }
  if ( v4 != 1 || v2 != 2 )
    goto LABEL_6;
  v13 = *(_BYTE *)(a1 + 568);
  if ( *(_BYTE *)(a1 + 616) == *(_BYTE *)(a2 + 616) )
    goto LABEL_25;
  switch ( v13 )
  {
    case 10:
      if ( *(_BYTE *)(a2 + 568) != 9 )
        return 0;
      goto LABEL_7;
    case 8:
      if ( *(_BYTE *)(a2 + 568) )
        return 0;
      goto LABEL_7;
    case 13:
      if ( *(_BYTE *)(a2 + 568) != 14 )
        return 0;
LABEL_7:
      v5 = *(_BYTE *)(a1 + 500);
      if ( (v5 & *(_BYTE *)(a2 + 500)) != *(_BYTE *)(a2 + 500)
        || *(_QWORD *)(a1 + 504) != *(_QWORD *)(a2 + 504)
        || *(_BYTE *)(a1 + 501) != *(_BYTE *)(a2 + 501)
        || *(_QWORD *)(a1 + 480) != *(_QWORD *)(a2 + 480) )
      {
        return 0;
      }
      if ( v5 != 1 )
        goto LABEL_17;
      v6 = *(_QWORD **)(a1 + 488);
      if ( !v6 )
        goto LABEL_17;
      v7 = *(_QWORD **)(a2 + 488);
      if ( !v7 )
        goto LABEL_17;
      if ( v2 == 23 )
      {
        if ( v6[1] != v7[1] )
          return 0;
        v8 = *v6 == *v7;
      }
      else
      {
        v8 = *(_DWORD *)v6 == *(_DWORD *)v7;
      }
      if ( v8 )
      {
LABEL_17:
        v9 = *(_QWORD **)(a1 + 16);
        if ( !v9 )
          return 1;
        v10 = *(_QWORD **)(a2 + 16);
        if ( !v10 )
          return 1;
        if ( v2 == 23 )
        {
          if ( v9[1] != v10[1] )
            return 0;
          v11 = *v9 == *v10;
        }
        else
        {
          v11 = *(_DWORD *)v9 == *(_DWORD *)v10;
        }
        if ( v11 )
          return 1;
      }
      return 0;
  }
  if ( v13 != 17 || *(_BYTE *)(a2 + 568) == 18 )
    goto LABEL_7;
  return 0;
}
