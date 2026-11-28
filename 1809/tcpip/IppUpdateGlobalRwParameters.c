/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x1C00C45A4
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C00C3FD4 (IppInitializeProtocolSettings.c)
 *     IppCommitSetAllGlobalParameters @ 0x1C0175920 (IppCommitSetAllGlobalParameters.c)
 * Callees:
 *     IppLoopbackUpdateECs @ 0x1C00C4258 (IppLoopbackUpdateECs.c)
 *     IppUpdateAllProtocolCompartments @ 0x1C00C4A34 (IppUpdateAllProtocolCompartments.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0178338 (IppSetDhcpOperationalStatus.c)
 *     IppProtocolFlushPaths @ 0x1C017C298 (IppProtocolFlushPaths.c)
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
  __int16 v20; // ax
  char v21; // al
  char v22; // al
  char v23; // al
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // eax
  int v32; // esi
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  char v37; // cl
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
  char v48; // al
  char v49; // al
  int v50; // eax
  char v51; // al
  char v52; // al
  int v53; // edx
  char v54; // al
  unsigned __int8 v55; // r8
  __int64 result; // rax
  int v57; // edx

  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 19776) = *(_DWORD *)a2;
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != -1 )
  {
    v5 = 2 * v4;
    if ( (unsigned int)(2 * v4) >> 1 != v4 )
      v5 = -1;
    *(_DWORD *)(a1 + 19784) += *(_DWORD *)(a1 + 19800);
    *(_DWORD *)(a1 + 19796) = v5;
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = ((unsigned __int64)v5 * v6) >> 32;
    *(_DWORD *)(a1 + 19784) -= v8;
    *(_DWORD *)(a1 + 19800) = v8;
  }
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 != -1 )
  {
    v10 = 2 * v9;
    if ( (unsigned int)(2 * v9) >> 1 != v9 )
      v10 = -1;
    *(_DWORD *)(a1 + 19780) = v10;
  }
  v11 = *(_DWORD *)(a2 + 12);
  if ( v11 != -1 )
  {
    v12 = 2 * v11;
    if ( (unsigned int)(2 * v11) >> 1 != v11 )
      v12 = -1;
    *(_DWORD *)(a1 + 19784) = v12 - *(_DWORD *)(a1 + 19800);
  }
  v13 = *(_DWORD *)(a2 + 16);
  if ( v13 != -1 )
    *(_DWORD *)(a1 + 19788) = v13;
  v14 = *(_DWORD *)(a2 + 20);
  if ( v14 != -1 )
  {
    v15 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
      v15 = -1;
    *(_DWORD *)(a1 + 19792) = v15;
  }
  v16 = *(_DWORD *)(a2 + 24);
  if ( v16 != -1 )
    *(_BYTE *)(a1 + 19664) = v16;
  v17 = *(_DWORD *)(a2 + 28);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 19668) = v17;
  v18 = *(_DWORD *)(a2 + 32);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 19672) = v18;
  v19 = *(_DWORD *)(a2 + 36);
  if ( v19 != -1 )
    *(_DWORD *)(a1 + 22516) = v19;
  v20 = *(_WORD *)(a2 + 138);
  if ( v20 != -1 )
    *(_WORD *)(a1 + 22528) = v20;
  v21 = *(_BYTE *)(a2 + 124);
  if ( v21 != -1 )
    *(_BYTE *)(a1 + 19732) = v21;
  v22 = *(_BYTE *)(a2 + 125);
  if ( v22 != -1 )
    *(_BYTE *)(a1 + 19733) = v22;
  v23 = *(_BYTE *)(a2 + 126);
  if ( v23 != -1 )
    *(_BYTE *)(a1 + 19734) = v23;
  v24 = *(_DWORD *)(a2 + 60);
  if ( v24 != -1 )
    *(_BYTE *)(a1 + 19735) = v24;
  v25 = *(_DWORD *)(a2 + 48);
  if ( v25 != -1 )
  {
    v26 = 2 * v25;
    if ( (unsigned int)(2 * v25) >> 1 != v25 )
      v26 = -1;
    *(_DWORD *)(a1 + 19736) = v26;
  }
  v27 = *(_DWORD *)(a2 + 52);
  if ( v27 != -1 )
  {
    v28 = 2 * v27;
    if ( (unsigned int)(2 * v27) >> 1 != v27 )
      v28 = -1;
    *(_DWORD *)(a1 + 19740) = v28;
  }
  v29 = *(unsigned int *)(a2 + 56);
  if ( (_DWORD)v29 != -1 )
  {
    v30 = 2 * v29;
    if ( (unsigned int)(2 * v29) >> 1 != (_DWORD)v29 )
      v30 = -1;
    *(_DWORD *)(a1 + 19744) = v30;
  }
  v31 = *(_DWORD *)(a2 + 64);
  v32 = -1;
  if ( v31 != -1 )
    *(_DWORD *)(a1 + 19748) = v31;
  if ( (char *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
      *(_OWORD *)(a1 + 19756) = *(_OWORD *)(a2 + 68);
    v33 = *(_DWORD *)(a2 + 84);
    if ( v33 != -1 )
      *(_DWORD *)(a1 + 19772) = v33;
  }
  v34 = *(_DWORD *)(a2 + 88);
  if ( v34 != -1 )
    *(_DWORD *)(a1 + 19684) = v34;
  v35 = *(_DWORD *)(a2 + 92);
  if ( v35 != -1 )
    *(_DWORD *)(a1 + 19688) = v35;
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 19692) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 19692) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 19692) = 3;
      break;
  }
  v36 = *(_DWORD *)(a2 + 100);
  if ( v36 != -1 )
    *(_DWORD *)(a1 + 19696) = v36;
  v37 = *(_BYTE *)(a2 + 104);
  if ( v37 != -1 )
    *(_DWORD *)(a1 + 19700) = v37 == 0;
  v38 = *(_BYTE *)(a2 + 105);
  if ( v38 != -1 )
    *(_BYTE *)(a1 + 19704) = v38;
  v39 = *(_BYTE *)(a2 + 106);
  if ( v39 != -1 )
    *(_BYTE *)(a1 + 19705) = v39;
  v40 = *(_BYTE *)(a2 + 107);
  if ( v40 != -1 )
    *(_BYTE *)(a1 + 19706) = v40;
  v41 = *(_BYTE *)(a2 + 108);
  if ( v41 != -1 )
    *(_BYTE *)(a1 + 19707) = v41;
  if ( *(_BYTE *)(a2 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v42 = *(_BYTE *)(a2 + 110);
  if ( v42 != -1 )
    *(_BYTE *)(a1 + 19709) = v42;
  v43 = *(_BYTE *)(a2 + 111);
  if ( v43 != -1 )
    *(_BYTE *)(a1 + 19710) = v43 != 0;
  v44 = *(_BYTE *)(a2 + 112);
  if ( v44 != -1 )
    *(_BYTE *)(a1 + 19711) = v44 != 0;
  v45 = *(_BYTE *)(a2 + 113);
  if ( v45 != -1 )
    *(_BYTE *)(a1 + 19712) = v45 != 0;
  v46 = *(_BYTE *)(a2 + 115);
  if ( v46 != -1 )
    *(_BYTE *)(a1 + 19713) = v46 != 0;
  v47 = *(_BYTE *)(a2 + 116);
  if ( v47 != -1 )
    *(_BYTE *)(a1 + 19714) = v47 != 0;
  v48 = *(_BYTE *)(a2 + 128);
  if ( v48 != -1 )
    *(_BYTE *)(a1 + 19715) = v48 != 0;
  v49 = *(_BYTE *)(a2 + 136);
  if ( v49 != -1 )
  {
    *(_BYTE *)(a1 + 19717) = v49 != 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        39,
        (unsigned int)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
        *(_QWORD *)(a1 + 8),
        v49 != 0);
    }
  }
  v50 = *(_DWORD *)(a2 + 120);
  if ( v50 != -1 )
  {
    *(_WORD *)(a1 + 19676) = v50;
    *(_DWORD *)(a1 + 19680) = (unsigned __int16)v50 - 28;
  }
  v51 = *(_BYTE *)(a2 + 129);
  if ( v51 != -1 )
  {
    v52 = v51 != 0;
    if ( *(_BYTE *)(a1 + 19719) != v52 )
    {
      LOBYTE(v29) = 1;
      *(_BYTE *)(a1 + 19719) = v52;
      IppProtocolFlushPaths(a1, v29);
    }
  }
  v53 = *(_DWORD *)(a2 + 132);
  if ( v53 == -1 || v53 == *(_DWORD *)(a1 + 19724) )
  {
    v54 = *(_BYTE *)(a2 + 130);
    if ( v54 == -1 || v54 == *(_BYTE *)(a1 + 19720) )
      goto LABEL_117;
  }
  v55 = *(_BYTE *)(a2 + 130);
  if ( v55 == 0xFF )
    v55 = *(_BYTE *)(a1 + 19720);
  if ( v53 == -1 )
    v53 = *(_DWORD *)(a1 + 19724);
  result = IppLoopbackUpdateECs(a1, v53, v55);
  if ( (int)result >= 0 )
  {
LABEL_117:
    v57 = *(_DWORD *)(a2 + 24);
    if ( v57 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
        goto LABEL_125;
      if ( *(_BYTE *)(a2 + 111) == 0xFF && *(_BYTE *)(a2 + 112) == 0xFF && *(_BYTE *)(a2 + 113) == 0xFF )
        return 0LL;
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_126:
      IppUpdateAllProtocolCompartments(a1, v57, *(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 32), v32);
      return 0LL;
    }
LABEL_125:
    v32 = *(_DWORD *)(a1 + 19700);
    goto LABEL_126;
  }
  return result;
}
