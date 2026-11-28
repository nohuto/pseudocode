/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C001EFC0
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C001EBF0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C00417C0 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C001F5BC (USBPORT_InternalParseConfigurationDescriptor.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0038DF0 (USBPORT_SetMiniDumpData.c)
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
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int16 v16; // r15
  __int16 v17; // r12
  __int64 v18; // rax
  unsigned __int8 *v19; // rsi
  unsigned int v20; // r11d
  __int64 v21; // r12
  ULONG_PTR v22; // rax
  unsigned int v23; // r15d
  char *PoolWithTag; // rax
  char *v25; // rsi
  char *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  signed __int32 v29; // eax
  __int64 v30; // rcx
  char v31; // al
  __int64 v32; // r8
  unsigned __int8 *v33; // r8
  _DWORD *v34; // r9
  __int64 v35; // r13
  __int64 v36; // r15
  __int64 v37; // r10
  unsigned __int8 *v38; // r11
  unsigned __int8 *v39; // rsi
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
  __int64 v50; // r15
  ULONG_PTR v51; // rdx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  ULONG_PTR v56; // r15
  __int64 v57; // rdx
  signed __int32 v58; // eax
  __int64 v59; // rcx
  __int64 v61; // rax
  bool v62; // cc
  int v63; // eax
  __int64 v64; // r8
  signed __int32 v65; // ecx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // rax
  int v70; // eax
  ULONG_PTR v71; // rdi
  __int64 v72; // rsi
  __int16 v73; // [rsp+40h] [rbp-38h]
  int v74; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v75; // [rsp+48h] [rbp-30h]
  ULONG_PTR v76; // [rsp+50h] [rbp-28h]
  char *v77; // [rsp+58h] [rbp-20h]
  _WORD v78[4]; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int8 *v79; // [rsp+68h] [rbp-10h]
  char v83; // [rsp+D8h] [rbp+60h]

  v7 = a3;
  v8 = 0LL;
  v74 = 0;
  v76 = 0LL;
  v10 = *(_DWORD *)a4;
  v77 = 0LL;
  a7 = 0;
  v83 = 0;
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
  v16 = *(unsigned __int8 *)(a5 + 3);
  v17 = *(unsigned __int8 *)(a5 + 2);
  LOBYTE(v12) = *(_BYTE *)(a5 + 3);
  LOBYTE(v13) = *(_BYTE *)(a5 + 2);
  v18 = USBPORT_InternalParseConfigurationDescriptor(*(_QWORD *)(a4 + 8), v13, v12, &a7);
  v79 = (unsigned __int8 *)v18;
  v19 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    USBPORT_SetMiniDumpData(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v20 = *(unsigned __int8 *)(v18 + 4);
  v75 = v20;
  v73 = 24 * (v20 + 1);
  if ( a7 )
  {
    v78[1] = v16;
    v56 = a2;
    v78[2] = v17;
    v21 = 0LL;
    v78[0] = 2817;
    v78[3] = 0;
    v63 = USBPORT_SendCommand(a2, (__int64)v7, (unsigned __int8 *)v78, 0LL, 0, 0LL, &v74);
    v64 = v7[8];
    if ( *(_QWORD *)(v64 + 40) )
    {
      v65 = _InterlockedDecrement((volatile signed __int32 *)(v64 + 24));
      v8 = v77;
      v66 = *(_QWORD *)(v64 + 40) + 32LL * ((unsigned int)v65 & *(_DWORD *)(v64 + 32));
      v76 = (ULONG_PTR)v77;
      *(_DWORD *)v66 = 1179215219;
      *(_QWORD *)(v66 + 8) = v63;
      *(_QWORD *)(v66 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v66 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v74 < 0 )
      goto LABEL_47;
    v20 = v75;
  }
  else
  {
    v21 = 0LL;
  }
  v22 = *a6;
  if ( *a6 )
  {
    v8 = (char *)*a6;
    v76 = *a6;
    v77 = (char *)v22;
  }
  else
  {
    v23 = 48 * v20 + 40;
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v23, 0x70627375u);
    v25 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v74 = -1073737728;
      goto LABEL_46;
    }
    memset(PoolWithTag, 0, v23);
    v20 = v75;
    v8 = v25;
    v76 = (ULONG_PTR)v25;
    v77 = v25;
    if ( v75 )
    {
      v26 = v25 + 40;
      v27 = v75;
      do
      {
        *((_QWORD *)v26 + 3) = 0LL;
        *(_DWORD *)v26 = 1215326544;
        *((_DWORD *)v26 + 3) = 1;
        v26 += 48;
        --v27;
      }
      while ( v27 );
    }
    v19 = v79;
    v83 = 1;
  }
  v28 = v7[8];
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = _InterlockedDecrement((volatile signed __int32 *)(v28 + 24));
    v8 = v77;
    v30 = *(_QWORD *)(v28 + 40) + 32LL * ((unsigned int)v29 & *(_DWORD *)(v28 + 32));
    v76 = (ULONG_PTR)v77;
    *(_DWORD *)v30 = 1179215977;
    *(_QWORD *)(v30 + 8) = v8;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = 0LL;
  }
  v31 = a7;
  *(_DWORD *)v8 = 1215850057;
  v8[24] = v31;
  *(_DWORD *)(a5 + 16) = v19[4];
  *(_BYTE *)(a5 + 4) = v19[5];
  *(_BYTE *)(a5 + 5) = v19[6];
  *(_BYTE *)(a5 + 6) = v19[7];
  *(_BYTE *)(a5 + 7) = 0;
  v32 = *v19;
  v74 = 0;
  v33 = &v19[v32];
  *(_QWORD *)(v8 + 28) = *(_QWORD *)v19;
  v8[36] = v19[8];
  if ( v20 )
  {
    v34 = (_DWORD *)(a5 + 44);
    v35 = v20;
    v36 = 0LL;
    v37 = 0LL;
    do
    {
      while ( v33[1] != 5 )
      {
        v61 = *v33;
        if ( !(_BYTE)v61 )
          break;
        v33 += v61;
      }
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
        v43 = &v77[v21 + 40];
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
      v21 += 48LL;
      *(_QWORD *)(v34 - 3) = -1LL;
      v37 += 48LL;
      *((_BYTE *)v34 - 17) = v45;
      v34 += 6;
      --v35;
    }
    while ( v35 );
    v14 = a5;
    LODWORD(v21) = 0;
    v19 = v79;
    v7 = a3;
    v76 = (ULONG_PTR)v8;
  }
  if ( v74 )
    goto LABEL_46;
  v46 = v19[4];
  v47 = 0;
  v48 = a2;
  if ( !(_BYTE)v46 )
  {
LABEL_33:
    if ( !v19[4] )
      goto LABEL_46;
    while ( 1 )
    {
      v50 = 48LL * (unsigned int)v21;
      if ( (int)USBPORT_OpenEndpoint(v48, (__int64)a3, (__int64)&v8[v50 + 40], &v74, 0) < 0 )
      {
        USBPORT_SetUSBDError(a1, v74);
        goto LABEL_46;
      }
      *(_QWORD *)(v14 + 24LL * (unsigned int)v21 + 32) = &v8[v50 + 40];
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
            if ( *(_BYTE *)(v14 + 24LL * (unsigned int)v21 + 27) > 6u )
              *(_BYTE *)(v14 + 24LL * (unsigned int)v21 + 27) = 6;
          }
          else
          {
            *(_BYTE *)(v14 + 24LL * (unsigned int)v21 + 27) = *(_BYTE *)(v51 + 430);
          }
LABEL_43:
          v55 = 0x400000;
LABEL_44:
          *(_DWORD *)(v14 + 24LL * (unsigned int)v21 + 40) = v55;
          *(_DWORD *)(v51 + 320) = v55;
        }
      }
      LODWORD(v21) = v21 + 1;
      v48 = a2;
      if ( (unsigned int)v21 >= v79[4] )
        goto LABEL_46;
    }
  }
  v49 = *(_DWORD *)(a2 + 128);
  while ( v49 )
  {
    if ( v49 != 1 )
      goto LABEL_32;
    switch ( v8[48 * v47 + 47] & 3 )
    {
      case 0:
        goto LABEL_75;
      case 1:
        v62 = *(_WORD *)&v8[48 * v47 + 48] <= 0x3FFu;
        goto LABEL_57;
      case 2:
LABEL_75:
        if ( !*(_WORD *)&v8[48 * v47 + 48] )
          goto LABEL_71;
        break;
      case 3:
        break;
      default:
        goto LABEL_71;
    }
    v62 = *(_WORD *)&v8[48 * v47 + 48] <= 0x40u;
LABEL_57:
    if ( !v62 )
      goto LABEL_71;
LABEL_32:
    if ( ++v47 >= v46 )
      goto LABEL_33;
  }
  if ( (v8[48 * v47 + 47] & 3) == 0 || (v8[48 * v47 + 47] & 3) == 3 )
  {
    v62 = (unsigned __int16)(*(_WORD *)&v8[48 * v47 + 48] - 1) <= 7u;
    goto LABEL_57;
  }
LABEL_71:
  v67 = v7[8];
  v74 = -2147482880;
  if ( *(_QWORD *)(v67 + 40) )
  {
    v68 = *(_QWORD *)(v67 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
    *(_DWORD *)v68 = 1179219561;
    *(_QWORD *)(v68 + 8) = v47;
    *(_QWORD *)(v68 + 16) = (unsigned __int8)v8[48 * v47 + 47];
    v69 = *(unsigned __int16 *)&v8[48 * v47 + 48];
    v8 = v77;
    *(_QWORD *)(v68 + 24) = v69;
    v76 = (ULONG_PTR)v8;
    if ( !v74 )
      goto LABEL_33;
  }
LABEL_46:
  v56 = a2;
LABEL_47:
  v57 = a3[8];
  if ( *(_QWORD *)(v57 + 40) )
  {
    v58 = _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 24), 0xFFFFFFFF);
    v8 = v77;
    v59 = *(_QWORD *)(v57 + 40) + 32LL * ((unsigned int)(v58 - 1) & *(_DWORD *)(v57 + 32));
    v76 = (ULONG_PTR)v77;
    *(_DWORD *)v59 = 1682327919;
    *(_QWORD *)(v59 + 8) = *(unsigned __int8 *)(v14 + 2);
    *(_QWORD *)(v59 + 16) = *(unsigned __int8 *)(v14 + 3);
    *(_QWORD *)(v59 + 24) = v74;
  }
  if ( v74 < 0 )
  {
    if ( v8 )
    {
      if ( v75 )
      {
        v71 = (ULONG_PTR)(v8 + 40);
        v72 = v75;
        do
        {
          USBPORT_ClosePipe(v56, a3, v71);
          v71 += 48LL;
          --v72;
        }
        while ( v72 );
        v8 = (char *)v76;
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
  return (unsigned int)v74;
}
