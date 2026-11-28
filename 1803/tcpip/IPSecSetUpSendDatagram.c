/*
 * XREFs of IPSecSetUpSendDatagram @ 0x1C0225F30
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0225A70 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C0226340 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C0226368 (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

bool __fastcall IPSecSetUpSendDatagram(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        SCOPE_ID *a9,
        _DWORD *a10)
{
  SCOPE_ID *v10; // rsi
  _DWORD *v15; // rbx
  __int64 v16; // r11
  bool v17; // cf
  unsigned __int8 v18; // al
  int v19; // eax
  __int16 v20; // ax
  __int64 v21; // r11
  __int64 v22; // r8
  __int64 v23; // rcx
  ULONG v24; // r10d
  int v25; // r9d
  bool v26; // zf
  __int64 v27; // rcx
  bool result; // al
  __int64 v29; // [rsp+50h] [rbp+8h] BYREF

  v10 = a9;
  v29 = 0LL;
  memset(a9, 0, 0xD8uLL);
  v15 = a10;
  memset(a10, 0, 0x30uLL);
  v16 = a6;
  v17 = *(_DWORD *)(a6 + 120) != 4;
  v15[3] = 21;
  *(_QWORD *)v15 = 24LL;
  v15[2] = v17 ? 0x29 : 0;
  if ( a4 )
    v18 = *(_BYTE *)(a3 + 7);
  else
    v18 = *(_BYTE *)(a3 + 8);
  v15[4] = v18;
  if ( a2 && v18 )
    v15[4] = v18 - 1;
  v17 = *(_DWORD *)(v16 + 120) != 4;
  *((_QWORD *)v15 + 3) = 24LL;
  v15[9] = 3;
  v15[8] = v17 ? 0x29 : 0;
  if ( a4 )
    LOBYTE(v19) = 16 * *(_DWORD *)a3 + ((*(_DWORD *)a3 >> 12) & 0xC);
  else
    v19 = *(unsigned __int8 *)(a3 + 1) >> 2;
  v15[10] = (unsigned __int8)v19;
  v20 = 4;
  *(_QWORD *)&v10[48].0 = v15;
  if ( a4 )
    v20 = 41;
  v10[46].Value = 48;
  *(_WORD *)&v10[14].0 = v20;
  *(_QWORD *)&v10[6].0 = a5;
  *(_QWORD *)&v10->0 = a1;
  v10[34].0 = scopeid_unspecified.0;
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer(v16 + 1012, *(_DWORD *)(v16 + 120) != 4 ? 0x29 : 0, a8, &v29);
  v22 = a8;
  *(_QWORD *)&v10[36].0 = v29;
  v23 = 1016LL;
  v10[38].Value = v24;
  v25 = *(_DWORD *)(v21 + 120);
  if ( v25 != 4 )
    v23 = 1028LL;
  IPSecTunnelPopulateDestAddrIntoAddressBuffer(v21 + v23, v25 != 4 ? 0x29 : 0, v22, &v29);
  v26 = a7 == 0;
  v27 = v29;
  *(_WORD *)&v10[12].0 = -1;
  result = !v26;
  *(_BYTE *)&v10[51].0 = !v26;
  *(_QWORD *)&v10[40].0 = v27;
  v10[44].Value = 1;
  *((_BYTE *)&v10[51].0 + 1) = 0;
  return result;
}
