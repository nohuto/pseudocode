/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C001F538
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C001F170 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C0042320 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C000604C (USBPORT_ClosePipe.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000BE30 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C001FB44 (USBPORT_InternalParseConfigurationDescriptor.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_SetMiniDumpData @ 0x1C00399F0 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  _QWORD *v7; // r13
  char *v8; // rbx
  int v10; // edx
  ULONG_PTR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned __int8 v16; // r14
  unsigned __int8 v17; // r12
  __int64 v18; // rax
  unsigned int v19; // r11d
  __int64 v20; // r12
  unsigned int v21; // r14d
  char *PoolWithTag; // rax
  char *v23; // rdi
  char *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  unsigned __int8 *v29; // rcx
  __int64 v30; // rdi
  char v31; // al
  unsigned __int8 *v32; // r8
  _DWORD *v33; // r9
  __int64 v34; // r13
  __int64 v35; // r14
  __int64 v36; // r10
  unsigned __int8 *v37; // r11
  unsigned __int8 *v38; // rdi
  __int64 v39; // rdx
  signed __int32 v40; // eax
  __int64 v41; // rcx
  char *v42; // rax
  unsigned __int16 v43; // ax
  unsigned __int8 v44; // al
  unsigned int v45; // r8d
  unsigned int v46; // r9d
  ULONG_PTR v47; // r11
  int v48; // r10d
  __int64 v49; // r14
  ULONG_PTR v50; // rdx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // rdx
  signed __int32 v56; // eax
  __int64 v57; // rcx
  bool v59; // cc
  __int16 v60; // ax
  int v61; // eax
  __int64 v62; // r8
  signed __int32 v63; // ecx
  __int64 v64; // rdx
  __int64 v65; // r8
  signed __int32 v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // eax
  ULONG_PTR v70; // rsi
  __int64 v71; // r14
  __int16 v72; // [rsp+40h] [rbp-38h]
  __int64 v73; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v74; // [rsp+4Ch] [rbp-2Ch]
  char *v75; // [rsp+50h] [rbp-28h]
  char *v76; // [rsp+58h] [rbp-20h]
  _WORD v77[4]; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int8 *v78; // [rsp+68h] [rbp-10h]
  char v82; // [rsp+D8h] [rbp+60h]

  v7 = a3;
  v8 = 0LL;
  LODWORD(v73) = 0;
  v75 = 0LL;
  v10 = *(_DWORD *)a4;
  v76 = 0LL;
  v82 = 0;
  USBPORT_AssertSig(a4, v10, 0x48676643u);
  v12 = a6;
  if ( *a6 )
  {
    USBPORT_AssertSig(*a6, *(_DWORD *)*a6, 0x48786649u);
    v12 = a6;
  }
  v13 = v7[8];
  v14 = a5;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v8 = v76;
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    v75 = v76;
    *(_DWORD *)v15 = 1179218031;
    *(_QWORD *)(v15 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v15 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v15 + 24) = *v12;
  }
  v16 = *(_BYTE *)(a5 + 3);
  v17 = *(_BYTE *)(a5 + 2);
  LOBYTE(v12) = v16;
  LOBYTE(v13) = v17;
  v18 = USBPORT_InternalParseConfigurationDescriptor(*(_QWORD *)(a4 + 8), v13, v12, &a7);
  v78 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    USBPORT_SetMiniDumpData(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v19 = *(unsigned __int8 *)(v18 + 4);
  v74 = v19;
  v72 = 24 * (v19 + 1);
  if ( a7 )
  {
    v77[1] = v16;
    v60 = v17;
    v20 = 0LL;
    v77[2] = v60;
    v77[0] = 2817;
    v77[3] = 0;
    v61 = USBPORT_SendCommand(a2, (__int64)v7, (unsigned __int8 *)v77, 0LL, 0, 0LL, &v73);
    v62 = v7[8];
    if ( *(_QWORD *)(v62 + 40) )
    {
      v63 = _InterlockedDecrement((volatile signed __int32 *)(v62 + 24));
      v8 = v76;
      v64 = *(_QWORD *)(v62 + 40) + 32LL * ((unsigned int)v63 & *(_DWORD *)(v62 + 32));
      v75 = v76;
      *(_DWORD *)v64 = 1179215219;
      *(_QWORD *)(v64 + 8) = v61;
      *(_QWORD *)(v64 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v64 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    LODWORD(v30) = v73;
    HIDWORD(v73) = v73;
    if ( (int)v73 < 0 )
      goto LABEL_47;
    v19 = v74;
  }
  else
  {
    v20 = 0LL;
  }
  v8 = (char *)*a6;
  v75 = v8;
  if ( v8 )
  {
    v76 = v8;
  }
  else
  {
    v8 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    v21 = 48 * v19 + 40;
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v21, 0x70627375u);
    v23 = PoolWithTag;
    if ( !PoolWithTag )
    {
      LODWORD(v30) = -1073737728;
      v73 = 0xC0001000C0001000uLL;
      goto LABEL_47;
    }
    memset(PoolWithTag, 0, v21);
    v19 = v74;
    v8 = v23;
    v75 = v23;
    v76 = v23;
    if ( v74 )
    {
      v24 = v23 + 40;
      v25 = v74;
      do
      {
        *((_QWORD *)v24 + 3) = 0LL;
        *(_DWORD *)v24 = 1215326544;
        *((_DWORD *)v24 + 3) = 1;
        v24 += 48;
        --v25;
      }
      while ( v25 );
    }
    v82 = 1;
  }
  v26 = v7[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = _InterlockedDecrement((volatile signed __int32 *)(v26 + 24));
    v8 = v76;
    v28 = *(_QWORD *)(v26 + 40) + 32LL * ((unsigned int)v27 & *(_DWORD *)(v26 + 32));
    v75 = v76;
    *(_DWORD *)v28 = 1179215977;
    *(_QWORD *)(v28 + 8) = v8;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
  v29 = v78;
  LODWORD(v30) = 0;
  v31 = a7;
  *(_DWORD *)v8 = 1215850057;
  v8[24] = v31;
  *(_DWORD *)(a5 + 16) = v29[4];
  *(_BYTE *)(a5 + 4) = v29[5];
  *(_BYTE *)(a5 + 5) = v29[6];
  *(_BYTE *)(a5 + 6) = v29[7];
  *(_BYTE *)(a5 + 7) = 0;
  v32 = &v29[*v29];
  *(_QWORD *)(v8 + 28) = *(_QWORD *)v29;
  v8[36] = v29[8];
  v73 = 0LL;
  if ( !v19 )
    goto LABEL_28;
  v33 = (_DWORD *)(a5 + 44);
  v34 = v19;
  v35 = 0LL;
  v36 = 0LL;
  do
  {
    while ( v32[1] != 5 && *v32 )
      v32 += *v32;
    *(_DWORD *)&v8[v36 + 52] = 1;
    v37 = v32;
    *(_QWORD *)&v8[v36 + 64] = 0LL;
    v38 = v32;
    *(_DWORD *)&v8[v36 + 56] = *v33;
    if ( (*v33 & 1) != 0 )
      *((_WORD *)v32 + 2) = *((_WORD *)v33 - 10);
    *(_DWORD *)&v8[v36 + 44] = *(_DWORD *)v32;
    *(_WORD *)&v8[v36 + 48] = *((_WORD *)v32 + 2);
    v8[v36 + 50] = v32[6];
    v39 = a3[8];
    v32 += *v32;
    if ( *(_QWORD *)(v39 + 40) )
    {
      v40 = _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 24), 0xFFFFFFFF);
      v8 = v76;
      v41 = *(_QWORD *)(v39 + 40) + 32LL * ((unsigned int)(v40 - 1) & *(_DWORD *)(v39 + 32));
      v42 = &v76[v20 + 40];
      *(_DWORD *)v41 = 1179218025;
      *(_QWORD *)(v41 + 8) = v8;
      *(_QWORD *)(v41 + 16) = v35;
      *(_QWORD *)(v41 + 24) = v42;
    }
    *((_BYTE *)v33 - 18) = v37[2];
    *(v33 - 4) = PipeTypes[v37[3] & 3];
    v43 = *((_WORD *)v38 + 2);
    if ( *(_WORD *)(a2 + 134) < 0x250u )
      v43 = (v43 & 0x7FF) * (((v43 >> 11) & 3) + 1);
    *((_WORD *)v33 - 10) = v43;
    ++v35;
    v44 = v37[6];
    v20 += 48LL;
    *(_QWORD *)(v33 - 3) = -1LL;
    v36 += 48LL;
    *((_BYTE *)v33 - 17) = v44;
    v33 += 6;
    --v34;
  }
  while ( v34 );
  LODWORD(v30) = v73;
  LODWORD(v20) = 0;
  v14 = a5;
  v75 = v8;
  HIDWORD(v73) = v73;
  if ( !(_DWORD)v73 )
  {
    v7 = a3;
    v29 = v78;
LABEL_28:
    v45 = v29[4];
    v46 = 0;
    v47 = a2;
    if ( v29[4] )
    {
      v48 = *(_DWORD *)(a2 + 128);
      do
      {
        if ( !v48 )
        {
          if ( (v8[48 * v46 + 47] & 3) != 0 && (v8[48 * v46 + 47] & 3) != 3 )
          {
LABEL_71:
            v65 = v7[8];
            LODWORD(v30) = -2147482880;
            v73 = 0x8000030080000300uLL;
            if ( *(_QWORD *)(v65 + 40) )
            {
              v66 = _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 24), 0xFFFFFFFF);
              LODWORD(v30) = v73;
              v67 = *(_QWORD *)(v65 + 40) + 32LL * ((unsigned int)(v66 - 1) & *(_DWORD *)(v65 + 32));
              HIDWORD(v73) = v73;
              *(_DWORD *)v67 = 1179219561;
              *(_QWORD *)(v67 + 8) = v46;
              *(_QWORD *)(v67 + 16) = (unsigned __int8)v8[48 * v46 + 47];
              v68 = *(unsigned __int16 *)&v8[48 * v46 + 48];
              v8 = v76;
              v75 = v76;
              *(_QWORD *)(v67 + 24) = v68;
            }
            goto LABEL_47;
          }
          v59 = (unsigned __int16)(*(_WORD *)&v8[48 * v46 + 48] - 1) <= 7u;
          goto LABEL_57;
        }
        if ( v48 != 1 )
          goto LABEL_32;
        switch ( v8[48 * v46 + 47] & 3 )
        {
          case 0:
            goto LABEL_74;
          case 1:
            v59 = *(_WORD *)&v8[48 * v46 + 48] <= 0x3FFu;
            goto LABEL_57;
          case 2:
LABEL_74:
            if ( !*(_WORD *)&v8[48 * v46 + 48] )
              goto LABEL_71;
            break;
          case 3:
            break;
          default:
            goto LABEL_71;
        }
        v59 = *(_WORD *)&v8[48 * v46 + 48] <= 0x40u;
LABEL_57:
        if ( !v59 )
          goto LABEL_71;
LABEL_32:
        ++v46;
      }
      while ( v46 < v45 );
    }
    if ( !(_BYTE)v45 )
      goto LABEL_47;
    while ( 1 )
    {
      v49 = 48LL * (unsigned int)v20;
      if ( (int)USBPORT_OpenEndpoint(v47, (__int64)a3, (__int64)&v8[v49 + 40], (int *)&v73, 0) < 0 )
      {
        LODWORD(v30) = v73;
        HIDWORD(v73) = v73;
        USBPORT_SetUSBDError(a1, v73);
        break;
      }
      *(_QWORD *)(v14 + 24LL * (unsigned int)v20 + 32) = &v8[v49 + 40];
      if ( *(_QWORD *)&v8[v49 + 64] != 235802126LL )
      {
        v50 = USBPORT_EndpointFromHandle(*(_QWORD *)&v8[v49 + 64]);
        v51 = *(_DWORD *)(v50 + 444);
        if ( !v51 )
        {
          v69 = *(unsigned __int16 *)(v50 + 428);
          if ( *(_DWORD *)(v50 + 432) == 2 )
            v54 = v69 << 10;
          else
            v54 = v69 << 8;
          goto LABEL_44;
        }
        v52 = v51 - 1;
        if ( !v52 )
        {
          v54 = 0x10000;
          goto LABEL_44;
        }
        v53 = v52 - 1;
        if ( !v53 )
          goto LABEL_43;
        if ( v53 == 1 )
        {
          if ( *(_DWORD *)(v50 + 432) == 2 )
          {
            if ( *(_BYTE *)(v14 + 24LL * (unsigned int)v20 + 27) > 6u )
              *(_BYTE *)(v14 + 24LL * (unsigned int)v20 + 27) = 6;
          }
          else
          {
            *(_BYTE *)(v14 + 24LL * (unsigned int)v20 + 27) = *(_BYTE *)(v50 + 430);
          }
LABEL_43:
          v54 = 0x400000;
LABEL_44:
          *(_DWORD *)(v14 + 24LL * (unsigned int)v20 + 40) = v54;
          *(_DWORD *)(v50 + 320) = v54;
        }
      }
      LODWORD(v20) = v20 + 1;
      v47 = a2;
      if ( (unsigned int)v20 >= v78[4] )
      {
        LODWORD(v30) = v73;
        HIDWORD(v73) = v73;
        break;
      }
    }
  }
LABEL_47:
  v55 = a3[8];
  if ( *(_QWORD *)(v55 + 40) )
  {
    v56 = _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 24), 0xFFFFFFFF);
    v30 = (int)v73;
    v8 = v76;
    v57 = *(_QWORD *)(v55 + 40) + 32LL * ((unsigned int)(v56 - 1) & *(_DWORD *)(v55 + 32));
    HIDWORD(v73) = v73;
    v75 = v76;
    *(_DWORD *)v57 = 1682327919;
    *(_QWORD *)(v57 + 8) = *(unsigned __int8 *)(v14 + 2);
    *(_QWORD *)(v57 + 16) = *(unsigned __int8 *)(v14 + 3);
    *(_QWORD *)(v57 + 24) = v30;
  }
  if ( (int)v30 < 0 )
  {
    if ( v8 )
    {
      if ( v74 )
      {
        v70 = (ULONG_PTR)(v8 + 40);
        v71 = v74;
        do
        {
          USBPORT_ClosePipe(a2, a3, v70);
          v70 += 48LL;
          --v71;
        }
        while ( v71 );
        v8 = v75;
        LODWORD(v30) = HIDWORD(v73);
      }
      if ( v82 )
        ExFreePoolWithTag(v8, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v8;
    *a6 = (ULONG_PTR)v8;
    *(_WORD *)v14 = v72;
  }
  return (unsigned int)v30;
}
