/*
 * XREFs of IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0221024
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0220CD0 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0220D30 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IPSecNsTranslateTransportHeaderHostToWire(int a1, __int64 a2, _WORD *a3, int a4, int a5, _DWORD *a6)
{
  int v7; // ecx
  int v8; // eax
  __int16 v9; // cx
  int v10; // r8d
  int v11; // edx
  int v12; // r9d
  int v13; // edx
  int v14; // r9d
  unsigned __int16 v15; // r8
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // ecx
  __int16 v19; // cx
  int v20; // r8d
  int v21; // r9d
  int v22; // edx
  int v23; // r8d
  int v24; // ebx
  int v25; // edx

  v7 = a1 - 1;
  if ( !v7 )
  {
    a3[2] = *(_WORD *)(a2 + 66);
    LOWORD(v8) = 0;
    v24 = *(_DWORD *)(a2 + 140);
    v20 = v24;
    if ( !a4 && !a5 )
      goto LABEL_17;
    v25 = (unsigned __int16)~a3[1];
    v23 = v24 + v25 + ((unsigned int)~(unsigned __int16)a3[1] >> 16);
    v8 = (unsigned __int16)~(v25
                           + v24
                           + ((unsigned int)(v25 + v24) >> 16)
                           + (((unsigned __int16)(v25 + v24) + ((unsigned int)(v25 + v24) >> 16)) >> 16));
    a3[1] = v8;
    goto LABEL_16;
  }
  if ( v7 == 5 )
  {
    v19 = *(_WORD *)(a2 + 66);
    LOWORD(v8) = 0;
    if ( a4 )
    {
      *a3 = v19;
      v20 = *(_DWORD *)(a2 + 140);
LABEL_17:
      *a6 = v20;
      return v8;
    }
    a3[1] = v19;
    v21 = *(_DWORD *)(a2 + 140);
    v20 = v21;
    if ( !a5 )
      goto LABEL_17;
    v22 = (unsigned __int16)~a3[8];
    v23 = v21 + v22 + ((unsigned int)~(unsigned __int16)a3[8] >> 16);
    v8 = (unsigned __int16)~(v22
                           + v21
                           + ((unsigned int)(v22 + v21) >> 16)
                           + (((unsigned __int16)(v22 + v21) + ((unsigned int)(v22 + v21) >> 16)) >> 16));
    a3[8] = v8;
LABEL_16:
    v20 = v8 + v23;
    goto LABEL_17;
  }
  LOWORD(v8) = 0;
  v9 = *(_WORD *)(a2 + 66);
  if ( a4 )
  {
    *a3 = v9;
    v10 = *(_DWORD *)(a2 + 140);
    v11 = (unsigned __int16)~a3[3];
    v12 = v10 + v11 + ((unsigned int)~(unsigned __int16)a3[3] >> 16);
    LOWORD(v8) = ~(v11
                 + v10
                 + ((unsigned int)(v11 + v10) >> 16)
                 + (((unsigned __int16)(v11 + v10) + ((unsigned int)(v11 + v10) >> 16)) >> 16));
    a3[3] = v8;
    v13 = v12 + (unsigned __int16)v8;
  }
  else
  {
    a3[1] = v9;
    v14 = *(_DWORD *)(a2 + 140);
    v13 = v14;
    if ( a5 )
    {
      v15 = a3[3];
      if ( v15 )
      {
        v16 = (unsigned __int16)~v15;
        v17 = v14 + v16 + ((unsigned int)~v15 >> 16);
        v18 = (unsigned __int16)(v16 + v14) + ((unsigned int)(v16 + v14) >> 16);
        v8 = (unsigned __int16)~(v18 + HIWORD(v18));
        a3[3] = v8;
        v13 = v8 + v17;
      }
    }
  }
  *a6 = v13;
  return v8;
}
