/*
 * XREFs of IppInspectFillReceiveIcmpErrorCmsg @ 0x1C0187724
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C00930D8 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectFillReceiveIcmpErrorCmsg(int a1, __int64 a2, __int64 *a3, int *a4)
{
  __int64 v4; // r10
  int v6; // eax
  bool v7; // zf
  int v8; // eax

  v4 = *a3;
  if ( (unsigned int)*a4 < 0x20 )
    return 3221225507LL;
  *(_DWORD *)(v4 + 8) = a1;
  *(_DWORD *)(v4 + 12) = 75;
  *(_QWORD *)v4 = 28LL;
  *(_BYTE *)(v4 + 24) = *(_BYTE *)(a2 + 152);
  *(_BYTE *)(v4 + 25) = *(_BYTE *)(a2 + 153);
  v6 = 0;
  if ( a1 )
  {
    *(_DWORD *)(v4 + 16) = 58;
    v7 = *(_BYTE *)(a2 + 152) == 2;
LABEL_7:
    if ( v7 )
      v6 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 158), 8);
    goto LABEL_9;
  }
  *(_DWORD *)(v4 + 16) = 1;
  if ( *(_BYTE *)(a2 + 152) == 3 )
  {
    v7 = *(_BYTE *)(a2 + 153) == 4;
    goto LABEL_7;
  }
LABEL_9:
  *(_DWORD *)(v4 + 20) = v6;
  v8 = *a4;
  *a3 += 32LL;
  *a4 = v8 - 32;
  return 0LL;
}
