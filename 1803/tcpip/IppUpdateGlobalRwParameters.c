/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C01451AC
 * Callers:
 *     IppCommitSetAllGlobalParameters @ 0x1C0144940 (IppCommitSetAllGlobalParameters.c)
 *     IppInitializeProtocolSettings @ 0x1C0144AB4 (IppInitializeProtocolSettings.c)
 * Callees:
 *     IppSetDhcpOperationalStatus @ 0x1C014A840 (IppSetDhcpOperationalStatus.c)
 *     IppUpdateAllProtocolCompartments @ 0x1C0160AD8 (IppUpdateAllProtocolCompartments.c)
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  char v20; // al
  char v21; // al
  char v22; // al
  int v23; // eax
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  int v30; // eax
  int v31; // esi
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  char v36; // cl
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // al
  __int64 result; // rax
  int v49; // edx

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 17680) = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != -1 )
  {
    v5 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
      v5 = -1;
    *(_DWORD *)(a1 + 17688) += *(_DWORD *)(a1 + 17704);
    *(_DWORD *)(a1 + 17700) = v5;
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = ((unsigned __int64)v5 * v6) >> 32;
    *(_DWORD *)(a1 + 17688) -= v8;
    *(_DWORD *)(a1 + 17704) = v8;
  }
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 != -1 )
  {
    v10 = 2 * v9;
    if ( (unsigned int)(2 * v9) >> 1 != v9 )
      v10 = -1;
    *(_DWORD *)(a1 + 17684) = v10;
  }
  v11 = *(_DWORD *)(a2 + 12);
  if ( v11 != -1 )
  {
    v12 = 2 * v11;
    if ( (unsigned int)(2 * v11) >> 1 != v11 )
      v12 = -1;
    *(_DWORD *)(a1 + 17688) = v12 - *(_DWORD *)(a1 + 17704);
  }
  v13 = *(_DWORD *)(a2 + 16);
  if ( v13 != -1 )
    *(_DWORD *)(a1 + 17692) = v13;
  v14 = *(_DWORD *)(a2 + 20);
  if ( v14 != -1 )
  {
    v15 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
      v15 = -1;
    *(_DWORD *)(a1 + 17696) = v15;
  }
  v16 = *(_DWORD *)(a2 + 24);
  if ( v16 != -1 )
    *(_BYTE *)(a1 + 17576) = v16;
  v17 = *(_DWORD *)(a2 + 28);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 17580) = v17;
  v18 = *(_DWORD *)(a2 + 32);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 17584) = v18;
  v19 = *(_DWORD *)(a2 + 36);
  if ( v19 != -1 )
    *(_DWORD *)(a1 + 20524) = v19;
  v20 = *(_BYTE *)(a2 + 124);
  if ( v20 != -1 )
    *(_BYTE *)(a1 + 17636) = v20;
  v21 = *(_BYTE *)(a2 + 125);
  if ( v21 != -1 )
    *(_BYTE *)(a1 + 17637) = v21;
  v22 = *(_BYTE *)(a2 + 126);
  if ( v22 != -1 )
    *(_BYTE *)(a1 + 17638) = v22;
  v23 = *(_DWORD *)(a2 + 60);
  if ( v23 != -1 )
    *(_BYTE *)(a1 + 17639) = v23;
  v24 = *(_DWORD *)(a2 + 48);
  if ( v24 != -1 )
  {
    v25 = 2 * v24;
    if ( (unsigned int)(2 * v24) >> 1 != v24 )
      v25 = -1;
    *(_DWORD *)(a1 + 17640) = v25;
  }
  v26 = *(_DWORD *)(a2 + 52);
  if ( v26 != -1 )
  {
    v27 = 2 * v26;
    if ( (unsigned int)(2 * v26) >> 1 != v26 )
      v27 = -1;
    *(_DWORD *)(a1 + 17644) = v27;
  }
  v28 = *(_DWORD *)(a2 + 56);
  if ( v28 != -1 )
  {
    v29 = 2 * v28;
    if ( (unsigned int)(2 * v28) >> 1 != v28 )
      v29 = -1;
    *(_DWORD *)(a1 + 17648) = v29;
  }
  v30 = *(_DWORD *)(a2 + 64);
  v31 = -1;
  if ( v30 != -1 )
    *(_DWORD *)(a1 + 17652) = v30;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 17660) = *(_OWORD *)(a2 + 68);
    v32 = *(_DWORD *)(a2 + 84);
    if ( v32 != -1 )
      *(_DWORD *)(a1 + 17676) = v32;
  }
  v33 = *(_DWORD *)(a2 + 88);
  if ( v33 != -1 )
    *(_DWORD *)(a1 + 17596) = v33;
  v34 = *(_DWORD *)(a2 + 92);
  if ( v34 != -1 )
    *(_DWORD *)(a1 + 17600) = v34;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 17604) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 17604) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 17604) = 3;
      break;
  }
  v35 = *(_DWORD *)(a2 + 100);
  if ( v35 != -1 )
    *(_DWORD *)(a1 + 17608) = v35;
  v36 = *(_BYTE *)(a2 + 104);
  if ( v36 != -1 )
    *(_DWORD *)(a1 + 17612) = v36 == 0;
  v37 = *(_BYTE *)(a2 + 105);
  if ( v37 != -1 )
    *(_BYTE *)(a1 + 17616) = v37;
  v38 = *(_BYTE *)(a2 + 106);
  if ( v38 != -1 )
    *(_BYTE *)(a1 + 17617) = v38;
  v39 = *(_BYTE *)(a2 + 107);
  if ( v39 != -1 )
    *(_BYTE *)(a1 + 17618) = v39;
  v40 = *(_BYTE *)(a2 + 108);
  if ( v40 != -1 )
    *(_BYTE *)(a1 + 17619) = v40;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v41 = *(_BYTE *)(a2 + 110);
  if ( v41 != -1 )
    *(_BYTE *)(a1 + 17621) = v41;
  v42 = *(_BYTE *)(a2 + 111);
  if ( v42 != -1 )
    *(_BYTE *)(a1 + 17622) = v42 != 0;
  v43 = *(_BYTE *)(a2 + 112);
  if ( v43 != -1 )
    *(_BYTE *)(a1 + 17623) = v43 != 0;
  v44 = *(_BYTE *)(a2 + 113);
  if ( v44 != -1 )
    *(_BYTE *)(a1 + 17624) = v44 != 0;
  v45 = *(_BYTE *)(a2 + 115);
  if ( v45 != -1 )
    *(_BYTE *)(a1 + 17625) = v45 != 0;
  v46 = *(_BYTE *)(a2 + 116);
  if ( v46 != -1 )
    *(_BYTE *)(a1 + 17626) = v46 != 0;
  v47 = *(_BYTE *)(a2 + 128);
  if ( v47 != -1 )
    *(_BYTE *)(a1 + 17627) = v47 != 0;
  result = *(unsigned int *)(a2 + 120);
  if ( (_DWORD)result != -1 )
  {
    *(_WORD *)(a1 + 17588) = result;
    result = (unsigned int)(unsigned __int16)result - 28;
    *(_DWORD *)(a1 + 17592) = result;
  }
  v49 = *(_DWORD *)(a2 + 24);
  if ( v49 != -1 || *(_DWORD *)(a2 + 28) != -1 || *(_DWORD *)(a2 + 32) != -1 )
    goto LABEL_105;
  if ( *(_BYTE *)(a2 + 104) != 0xFF )
    goto LABEL_106;
  if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || *(_BYTE *)(a2 + 113) != 0xFF )
  {
LABEL_105:
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
      return IppUpdateAllProtocolCompartments(a1, v49, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v31);
LABEL_106:
    v31 = *(_DWORD *)(a1 + 17612);
    return IppUpdateAllProtocolCompartments(a1, v49, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v31);
  }
  return result;
}
