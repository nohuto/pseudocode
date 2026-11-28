/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C001F590
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C001F1C0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C00422E0 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000B9B0 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C000C030 (USBPORT_SetUSBDError.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CF50 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C001FB94 (USBPORT_InternalParseConfigurationDescriptor.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0039950 (USBPORT_SetMiniDumpData.c)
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
  ULONG_PTR v21; // rax
  unsigned int v22; // r14d
  char *PoolWithTag; // rax
  char *v24; // rdi
  char *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  unsigned __int8 *v30; // rcx
  __int64 v31; // rdi
  char v32; // al
  unsigned __int8 *v33; // r8
  _DWORD *v34; // r9
  __int64 v35; // r13
  __int64 v36; // r14
  __int64 v37; // r10
  unsigned __int8 *v38; // r11
  unsigned __int8 *v39; // rdi
  __int64 v40; // rdx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  char *v43; // rax
  unsigned __int16 v44; // ax
  unsigned __int8 v45; // al
  unsigned int v46; // r8d
  unsigned int v47; // r9d
  ULONG_PTR v48; // r11
  int v49; // r10d
  __int64 v50; // r14
  ULONG_PTR v51; // rdx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  __int64 v56; // rdx
  signed __int32 v57; // eax
  __int64 v58; // rcx
  bool v60; // cc
  unsigned __int16 v61; // ax
  int v62; // eax
  __int64 v63; // r8
  signed __int32 v64; // ecx
  __int64 v65; // rdx
  __int64 v66; // r8
  signed __int32 v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rax
  int v70; // eax
  ULONG_PTR v71; // rsi
  __int64 v72; // r14
  __int16 v73; // [rsp+40h] [rbp-38h]
  __int64 v74; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v75; // [rsp+4Ch] [rbp-2Ch]
  ULONG_PTR v76; // [rsp+50h] [rbp-28h]
  char *v77; // [rsp+58h] [rbp-20h]
  __int64 v78; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int8 *v79; // [rsp+68h] [rbp-10h]
  char v83; // [rsp+D8h] [rbp+60h]

  v7 = a3;
  v8 = 0LL;
  LODWORD(v74) = 0;
  v76 = 0LL;
  v10 = *(_DWORD *)a4;
  v77 = 0LL;
  v83 = 0;
  v78 = 0LL;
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
    v8 = v77;
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    v76 = (ULONG_PTR)v77;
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
  v79 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    USBPORT_SetMiniDumpData(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v19 = *(unsigned __int8 *)(v18 + 4);
  v75 = v19;
  v73 = 24 * (v19 + 1);
  if ( a7 )
  {
    WORD1(v78) = v16;
    v61 = v17;
    v20 = 0LL;
    HIDWORD(v78) = v61;
    LOWORD(v78) = 2817;
    v62 = USBPORT_SendCommand(a2, (__int64)v7, (unsigned __int8 *)&v78, 0LL, 0, 0LL, &v74);
    v63 = v7[8];
    if ( *(_QWORD *)(v63 + 40) )
    {
      v64 = _InterlockedDecrement((volatile signed __int32 *)(v63 + 24));
      v8 = v77;
      v65 = *(_QWORD *)(v63 + 40) + 32LL * ((unsigned int)v64 & *(_DWORD *)(v63 + 32));
      v76 = (ULONG_PTR)v77;
      *(_DWORD *)v65 = 1179215219;
      *(_QWORD *)(v65 + 8) = v62;
      *(_QWORD *)(v65 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v65 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    LODWORD(v31) = v74;
    HIDWORD(v74) = v74;
    if ( (int)v74 < 0 )
      goto LABEL_47;
    v19 = v75;
  }
  else
  {
    v20 = 0LL;
  }
  v21 = *a6;
  if ( *a6 )
  {
    v8 = (char *)*a6;
    v76 = *a6;
    v77 = (char *)v21;
  }
  else
  {
    v22 = 48 * v19 + 40;
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v22, 0x70627375u);
    v24 = PoolWithTag;
    if ( !PoolWithTag )
    {
      LODWORD(v31) = -1073737728;
      v74 = 0xC0001000C0001000uLL;
      goto LABEL_47;
    }
    memset(PoolWithTag, 0, v22);
    v19 = v75;
    v8 = v24;
    v76 = (ULONG_PTR)v24;
    v77 = v24;
    if ( v75 )
    {
      v25 = v24 + 40;
      v26 = v75;
      do
      {
        *((_QWORD *)v25 + 3) = 0LL;
        *(_DWORD *)v25 = 1215326544;
        *((_DWORD *)v25 + 3) = 1;
        v25 += 48;
        --v26;
      }
      while ( v26 );
    }
    v83 = 1;
  }
  v27 = v7[8];
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = _InterlockedDecrement((volatile signed __int32 *)(v27 + 24));
    v8 = v77;
    v29 = *(_QWORD *)(v27 + 40) + 32LL * ((unsigned int)v28 & *(_DWORD *)(v27 + 32));
    v76 = (ULONG_PTR)v77;
    *(_DWORD *)v29 = 1179215977;
    *(_QWORD *)(v29 + 8) = v8;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  v30 = v79;
  LODWORD(v31) = 0;
  v32 = a7;
  *(_DWORD *)v8 = 1215850057;
  v8[24] = v32;
  *(_DWORD *)(a5 + 16) = v30[4];
  *(_BYTE *)(a5 + 4) = v30[5];
  *(_BYTE *)(a5 + 5) = v30[6];
  *(_BYTE *)(a5 + 6) = v30[7];
  *(_BYTE *)(a5 + 7) = 0;
  v33 = &v30[*v30];
  *(_QWORD *)(v8 + 28) = *(_QWORD *)v30;
  v8[36] = v30[8];
  v74 = 0LL;
  if ( !v19 )
    goto LABEL_28;
  v34 = (_DWORD *)(a5 + 44);
  v35 = v19;
  v36 = 0LL;
  v37 = 0LL;
  do
  {
    while ( v33[1] != 5 && *v33 )
      v33 += *v33;
    *(_DWORD *)&v8[v37 + 52] = 1;
    v38 = v33;
    *(_QWORD *)&v8[v37 + 64] = 0LL;
    v39 = v33;
    *(_DWORD *)&v8[v37 + 56] = *v34;
    if ( (*v34 & 1) != 0 )
      *((_WORD *)v33 + 2) = *((_WORD *)v34 - 10);
    *(_DWORD *)&v8[v37 + 44] = *(_DWORD *)v33;
    *(_WORD *)&v8[v37 + 48] = *((_WORD *)v33 + 2);
    v8[v37 + 50] = v33[6];
    v40 = a3[8];
    v33 += *v33;
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 24), 0xFFFFFFFF);
      v8 = v77;
      v42 = *(_QWORD *)(v40 + 40) + 32LL * ((unsigned int)(v41 - 1) & *(_DWORD *)(v40 + 32));
      v43 = &v77[v20 + 40];
      *(_DWORD *)v42 = 1179218025;
      *(_QWORD *)(v42 + 8) = v8;
      *(_QWORD *)(v42 + 16) = v36;
      *(_QWORD *)(v42 + 24) = v43;
    }
    *((_BYTE *)v34 - 18) = v38[2];
    *(v34 - 4) = PipeTypes[v38[3] & 3];
    v44 = *((_WORD *)v39 + 2);
    if ( *(_WORD *)(a2 + 134) < 0x250u )
      v44 = (v44 & 0x7FF) * (((v44 >> 11) & 3) + 1);
    *((_WORD *)v34 - 10) = v44;
    ++v36;
    v45 = v38[6];
    v20 += 48LL;
    *(_QWORD *)(v34 - 3) = -1LL;
    v37 += 48LL;
    *((_BYTE *)v34 - 17) = v45;
    v34 += 6;
    --v35;
  }
  while ( v35 );
  LODWORD(v31) = v74;
  LODWORD(v20) = 0;
  v14 = a5;
  v76 = (ULONG_PTR)v8;
  HIDWORD(v74) = v74;
  if ( !(_DWORD)v74 )
  {
    v7 = a3;
    v30 = v79;
LABEL_28:
    v46 = v30[4];
    v47 = 0;
    v48 = a2;
    if ( v30[4] )
    {
      v49 = *(_DWORD *)(a2 + 128);
      do
      {
        if ( !v49 )
        {
          if ( (v8[48 * v47 + 47] & 3) != 0 && (v8[48 * v47 + 47] & 3) != 3 )
          {
LABEL_71:
            v66 = v7[8];
            LODWORD(v31) = -2147482880;
            v74 = 0x8000030080000300uLL;
            if ( *(_QWORD *)(v66 + 40) )
            {
              v67 = _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 24), 0xFFFFFFFF);
              LODWORD(v31) = v74;
              v68 = *(_QWORD *)(v66 + 40) + 32LL * ((unsigned int)(v67 - 1) & *(_DWORD *)(v66 + 32));
              HIDWORD(v74) = v74;
              *(_DWORD *)v68 = 1179219561;
              *(_QWORD *)(v68 + 8) = v47;
              *(_QWORD *)(v68 + 16) = (unsigned __int8)v8[48 * v47 + 47];
              v69 = *(unsigned __int16 *)&v8[48 * v47 + 48];
              v8 = v77;
              v76 = (ULONG_PTR)v77;
              *(_QWORD *)(v68 + 24) = v69;
            }
            goto LABEL_47;
          }
          v60 = (unsigned __int16)(*(_WORD *)&v8[48 * v47 + 48] - 1) <= 7u;
          goto LABEL_57;
        }
        if ( v49 != 1 )
          goto LABEL_32;
        switch ( v8[48 * v47 + 47] & 3 )
        {
          case 0:
            goto LABEL_74;
          case 1:
            v60 = *(_WORD *)&v8[48 * v47 + 48] <= 0x3FFu;
            goto LABEL_57;
          case 2:
LABEL_74:
            if ( !*(_WORD *)&v8[48 * v47 + 48] )
              goto LABEL_71;
            break;
          case 3:
            break;
          default:
            goto LABEL_71;
        }
        v60 = *(_WORD *)&v8[48 * v47 + 48] <= 0x40u;
LABEL_57:
        if ( !v60 )
          goto LABEL_71;
LABEL_32:
        ++v47;
      }
      while ( v47 < v46 );
    }
    if ( !(_BYTE)v46 )
      goto LABEL_47;
    while ( 1 )
    {
      v50 = 48LL * (unsigned int)v20;
      if ( (int)USBPORT_OpenEndpoint(v48, (__int64)a3, (__int64)&v8[v50 + 40], (int *)&v74, 0) < 0 )
      {
        LODWORD(v31) = v74;
        HIDWORD(v74) = v74;
        USBPORT_SetUSBDError(a1, v74);
        break;
      }
      *(_QWORD *)(v14 + 24LL * (unsigned int)v20 + 32) = &v8[v50 + 40];
      if ( *(_QWORD *)&v8[v50 + 64] != 235802126LL )
      {
        v51 = USBPORT_EndpointFromHandle(*(_QWORD *)&v8[v50 + 64]);
        v52 = *(_DWORD *)(v51 + 444);
        if ( !v52 )
        {
          v70 = *(unsigned __int16 *)(v51 + 428);
          if ( *(_DWORD *)(v51 + 432) == 2 )
            v55 = v70 << 10;
          else
            v55 = v70 << 8;
          goto LABEL_44;
        }
        v53 = v52 - 1;
        if ( !v53 )
        {
          v55 = 0x10000;
          goto LABEL_44;
        }
        v54 = v53 - 1;
        if ( !v54 )
          goto LABEL_43;
        if ( v54 == 1 )
        {
          if ( *(_DWORD *)(v51 + 432) == 2 )
          {
            if ( *(_BYTE *)(v14 + 24LL * (unsigned int)v20 + 27) > 6u )
              *(_BYTE *)(v14 + 24LL * (unsigned int)v20 + 27) = 6;
          }
          else
          {
            *(_BYTE *)(v14 + 24LL * (unsigned int)v20 + 27) = *(_BYTE *)(v51 + 430);
          }
LABEL_43:
          v55 = 0x400000;
LABEL_44:
          *(_DWORD *)(v14 + 24LL * (unsigned int)v20 + 40) = v55;
          *(_DWORD *)(v51 + 320) = v55;
        }
      }
      LODWORD(v20) = v20 + 1;
      v48 = a2;
      if ( (unsigned int)v20 >= v79[4] )
      {
        LODWORD(v31) = v74;
        HIDWORD(v74) = v74;
        break;
      }
    }
  }
LABEL_47:
  v56 = a3[8];
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 24), 0xFFFFFFFF);
    v31 = (int)v74;
    v8 = v77;
    v58 = *(_QWORD *)(v56 + 40) + 32LL * ((unsigned int)(v57 - 1) & *(_DWORD *)(v56 + 32));
    HIDWORD(v74) = v74;
    v76 = (ULONG_PTR)v77;
    *(_DWORD *)v58 = 1682327919;
    *(_QWORD *)(v58 + 8) = *(unsigned __int8 *)(v14 + 2);
    *(_QWORD *)(v58 + 16) = *(unsigned __int8 *)(v14 + 3);
    *(_QWORD *)(v58 + 24) = v31;
  }
  if ( (int)v31 < 0 )
  {
    if ( v8 )
    {
      if ( v75 )
      {
        v71 = (ULONG_PTR)(v8 + 40);
        v72 = v75;
        do
        {
          USBPORT_ClosePipe(a2, a3, v71);
          v71 += 48LL;
          --v72;
        }
        while ( v72 );
        v8 = (char *)v76;
        LODWORD(v31) = HIDWORD(v74);
      }
      if ( v83 )
        ExFreePoolWithTag(v8, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v8;
    *a6 = (ULONG_PTR)v8;
    *(_WORD *)v14 = v73;
  }
  return (unsigned int)v31;
}
