/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C009EF10
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C009E92C (IppInitializeProtocolSettings.c)
 *     IppCommitSetAllGlobalParameters @ 0x1C0176D80 (IppCommitSetAllGlobalParameters.c)
 * Callees:
 *     IppLoopbackUpdateECs @ 0x1C009EBC4 (IppLoopbackUpdateECs.c)
 *     IppUpdateAllProtocolCompartments @ 0x1C009F1D4 (IppUpdateAllProtocolCompartments.c)
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0179940 (IppSetDhcpOperationalStatus.c)
 *     IppProtocolFlushPaths @ 0x1C017DB68 (IppProtocolFlushPaths.c)
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int16 v12; // ax
  char v13; // al
  char v14; // al
  char v15; // al
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // eax
  int v20; // esi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  char v25; // cl
  char v26; // al
  char v27; // al
  char v28; // al
  char v29; // al
  char v30; // al
  char v31; // al
  char v32; // al
  char v33; // al
  char v34; // al
  char v35; // al
  char v36; // al
  char v37; // al
  char v38; // al
  int v39; // edx
  char v40; // al
  int v41; // edx
  __int64 result; // rax
  unsigned int v43; // edx
  __int64 v44; // rcx
  int v45; // ett
  unsigned __int64 v46; // rcx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // eax
  char v54; // al
  unsigned __int8 v55; // r8

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 17676) = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != -1 )
  {
    v43 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
      v43 = -1;
    *(_DWORD *)(a1 + 17684) += *(_DWORD *)(a1 + 17700);
    *(_DWORD *)(a1 + 17696) = v43;
    do
    {
      v44 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v45 = IppRandomValue;
    }
    while ( v45 != _InterlockedCompareExchange(&IppRandomValue, v44, IppRandomValue) );
    v46 = ((unsigned __int64)v43 * v44) >> 32;
    *(_DWORD *)(a1 + 17684) -= v46;
    *(_DWORD *)(a1 + 17700) = v46;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 != -1 )
  {
    v47 = 2 * v5;
    if ( (unsigned int)(2 * v5) >> 1 != v5 )
      v47 = -1;
    *(_DWORD *)(a1 + 17680) = v47;
  }
  v6 = *(_DWORD *)(a2 + 12);
  if ( v6 != -1 )
  {
    v48 = 2 * v6;
    if ( (unsigned int)(2 * v6) >> 1 != v6 )
      v48 = -1;
    *(_DWORD *)(a1 + 17684) = v48 - *(_DWORD *)(a1 + 17700);
  }
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 != -1 )
    *(_DWORD *)(a1 + 17688) = v7;
  v8 = *(_DWORD *)(a2 + 20);
  if ( v8 != -1 )
  {
    v49 = 2 * v8;
    if ( (unsigned int)(2 * v8) >> 1 != v8 )
      v49 = -1;
    *(_DWORD *)(a1 + 17692) = v49;
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
    *(_BYTE *)(a1 + 17568) = *(_BYTE *)(a2 + 24);
  v9 = *(_DWORD *)(a2 + 28);
  if ( v9 != -1 )
    *(_DWORD *)(a1 + 17572) = v9;
  v10 = *(_DWORD *)(a2 + 32);
  if ( v10 != -1 )
    *(_DWORD *)(a1 + 17576) = v10;
  v11 = *(_DWORD *)(a2 + 36);
  if ( v11 != -1 )
    *(_DWORD *)(a1 + 20412) = v11;
  v12 = *(_WORD *)(a2 + 138);
  if ( v12 != -1 )
    *(_WORD *)(a1 + 20424) = v12;
  v13 = *(_BYTE *)(a2 + 124);
  if ( v13 != -1 )
    *(_BYTE *)(a1 + 17632) = v13;
  v14 = *(_BYTE *)(a2 + 125);
  if ( v14 != -1 )
    *(_BYTE *)(a1 + 17633) = v14;
  v15 = *(_BYTE *)(a2 + 126);
  if ( v15 != -1 )
    *(_BYTE *)(a1 + 17634) = v15;
  if ( *(_DWORD *)(a2 + 60) != -1 )
    *(_BYTE *)(a1 + 17635) = *(_BYTE *)(a2 + 60);
  v16 = *(_DWORD *)(a2 + 48);
  if ( v16 != -1 )
  {
    v50 = 2 * v16;
    if ( (unsigned int)(2 * v16) >> 1 != v16 )
      v50 = -1;
    *(_DWORD *)(a1 + 17636) = v50;
  }
  v17 = *(_DWORD *)(a2 + 52);
  if ( v17 != -1 )
  {
    v51 = 2 * v17;
    if ( (unsigned int)(2 * v17) >> 1 != v17 )
      v51 = -1;
    *(_DWORD *)(a1 + 17640) = v51;
  }
  v18 = *(_DWORD *)(a2 + 56);
  if ( v18 != -1 )
  {
    v52 = 2 * v18;
    if ( (unsigned int)(2 * v18) >> 1 != v18 )
      v52 = -1;
    *(_DWORD *)(a1 + 17644) = v52;
  }
  v19 = *(_DWORD *)(a2 + 64);
  v20 = -1;
  if ( v19 != -1 )
    *(_DWORD *)(a1 + 17648) = v19;
  if ( (char *)a1 == Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 17656) = *(_OWORD *)(a2 + 68);
    v21 = *(_DWORD *)(a2 + 84);
    if ( v21 != -1 )
      *(_DWORD *)(a1 + 17672) = v21;
  }
  v22 = *(_DWORD *)(a2 + 88);
  if ( v22 != -1 )
    *(_DWORD *)(a1 + 17588) = v22;
  v23 = *(_DWORD *)(a2 + 92);
  if ( v23 != -1 )
    *(_DWORD *)(a1 + 17592) = v23;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 17596) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 17596) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 17596) = 3;
      break;
  }
  v24 = *(_DWORD *)(a2 + 100);
  if ( v24 != -1 )
    *(_DWORD *)(a1 + 17600) = v24;
  v25 = *(_BYTE *)(a2 + 104);
  if ( v25 != -1 )
    *(_DWORD *)(a1 + 17604) = v25 == 0;
  v26 = *(_BYTE *)(a2 + 105);
  if ( v26 != -1 )
    *(_BYTE *)(a1 + 17608) = v26;
  v27 = *(_BYTE *)(a2 + 106);
  if ( v27 != -1 )
    *(_BYTE *)(a1 + 17609) = v27;
  v28 = *(_BYTE *)(a2 + 107);
  if ( v28 != -1 )
    *(_BYTE *)(a1 + 17610) = v28;
  v29 = *(_BYTE *)(a2 + 108);
  if ( v29 != -1 )
    *(_BYTE *)(a1 + 17611) = v29;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v30 = *(_BYTE *)(a2 + 110);
  if ( v30 != -1 )
    *(_BYTE *)(a1 + 17613) = v30;
  v31 = *(_BYTE *)(a2 + 111);
  if ( v31 != -1 )
    *(_BYTE *)(a1 + 17614) = v31 != 0;
  v32 = *(_BYTE *)(a2 + 112);
  if ( v32 != -1 )
    *(_BYTE *)(a1 + 17615) = v32 != 0;
  v33 = *(_BYTE *)(a2 + 113);
  if ( v33 != -1 )
    *(_BYTE *)(a1 + 17616) = v33 != 0;
  v34 = *(_BYTE *)(a2 + 115);
  if ( v34 != -1 )
    *(_BYTE *)(a1 + 17617) = v34 != 0;
  v35 = *(_BYTE *)(a2 + 116);
  if ( v35 != -1 )
    *(_BYTE *)(a1 + 17618) = v35 != 0;
  v36 = *(_BYTE *)(a2 + 128);
  if ( v36 != -1 )
    *(_BYTE *)(a1 + 17619) = v36 != 0;
  v37 = *(_BYTE *)(a2 + 136);
  if ( v37 != -1 )
  {
    *(_BYTE *)(a1 + 17621) = v37 != 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        39,
        (unsigned int)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        *(_QWORD *)(a1 + 8),
        v37 != 0);
    }
  }
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v53 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 17580) = v53;
    *(_DWORD *)(a1 + 17584) = v53 - 28;
  }
  v38 = *(_BYTE *)(a2 + 129);
  if ( v38 != -1 )
  {
    v54 = v38 != 0;
    if ( *(_BYTE *)(a1 + 17622) != v54 )
    {
      *(_BYTE *)(a1 + 17622) = v54;
      IppProtocolFlushPaths(a1);
    }
  }
  v39 = *(_DWORD *)(a2 + 132);
  if ( v39 == -1 || v39 == *(_DWORD *)(a1 + 17624) )
  {
    v40 = *(_BYTE *)(a2 + 130);
    if ( v40 == -1 || v40 == *(_BYTE *)(a1 + 17623) )
      goto LABEL_79;
  }
  v55 = *(_BYTE *)(a2 + 130);
  if ( v55 == 0xFF )
    v55 = *(_BYTE *)(a1 + 17623);
  if ( v39 == -1 )
    v39 = *(_DWORD *)(a1 + 17624);
  result = IppLoopbackUpdateECs(a1, v39, v55);
  if ( (int)result >= 0 )
  {
LABEL_79:
    v41 = *(_DWORD *)(a2 + 24);
    if ( v41 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
      {
LABEL_83:
        v20 = *(_DWORD *)(a1 + 17604);
LABEL_84:
        IppUpdateAllProtocolCompartments(a1, v41, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v20);
        return 0LL;
      }
      if ( *(_BYTE *)(a2 + 111) == 0xFF && *(_BYTE *)(a2 + 112) == 0xFF && *(_BYTE *)(a2 + 113) == 0xFF )
        return 0LL;
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
      goto LABEL_84;
    goto LABEL_83;
  }
  return result;
}
