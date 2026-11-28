/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x1C001BEC8
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C001B9E0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C003F450 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C001C450 (USBPORT_InternalParseConfigurationDescriptor.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0036F88 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  _QWORD *v7; // r13
  int v9; // edx
  char *v10; // rbx
  ULONG_PTR *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int8 v16; // r14
  unsigned __int8 v17; // r15
  __int64 v18; // rax
  unsigned __int8 *v19; // rsi
  unsigned int v20; // r11d
  unsigned int v21; // r14d
  char *PoolWithTag; // rax
  char *v23; // rsi
  char *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  char v29; // al
  unsigned __int8 *v30; // r8
  __int64 v31; // rsi
  _DWORD *v32; // r9
  _QWORD *v33; // r10
  __int64 v34; // r15
  char *v35; // r14
  unsigned __int8 *v36; // r11
  __int64 v37; // rdx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  unsigned __int16 v40; // ax
  unsigned __int8 v41; // al
  unsigned int v42; // r8d
  unsigned int v43; // r9d
  ULONG_PTR v44; // r11
  int v45; // r10d
  unsigned int v46; // r13d
  __int64 v47; // r14
  ULONG_PTR v48; // rcx
  ULONG_PTR v49; // rdx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  ULONG_PTR v53; // r14
  __int64 v54; // rdx
  signed __int32 v55; // eax
  __int64 v56; // rcx
  __int16 v58; // ax
  int v59; // eax
  __int64 v60; // r8
  signed __int32 v61; // ecx
  __int64 v62; // rdx
  bool v63; // cc
  unsigned __int16 v64; // ax
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // eax
  int v69; // eax
  ULONG_PTR v70; // rdi
  __int64 v71; // rsi
  __int16 v72; // [rsp+40h] [rbp-38h]
  int v73; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v74; // [rsp+48h] [rbp-30h]
  ULONG_PTR v75; // [rsp+50h] [rbp-28h]
  _WORD v76[4]; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int8 *v77; // [rsp+60h] [rbp-18h]
  char v81; // [rsp+D8h] [rbp+60h]

  v7 = (_QWORD *)a3;
  v73 = 0;
  v9 = *(_DWORD *)a4;
  v10 = 0LL;
  v75 = 0LL;
  v81 = 0;
  USBPORT_AssertSig(a4, v9, 0x48676643u);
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
    v10 = (char *)v75;
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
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
  v77 = (unsigned __int8 *)v18;
  v19 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    USBPORT_SetMiniDumpData(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v20 = *(unsigned __int8 *)(v18 + 4);
  v74 = v20;
  v72 = 24 * (v20 + 1);
  if ( a7 )
  {
    v58 = v16;
    v53 = a2;
    v76[1] = v58;
    v76[2] = v17;
    v76[0] = 2817;
    v76[3] = 0;
    v59 = USBPORT_SendCommand(a2, (__int64)v7, (unsigned __int8 *)v76, 0LL, 0, 0LL, &v73);
    v60 = v7[8];
    if ( *(_QWORD *)(v60 + 40) )
    {
      v61 = _InterlockedDecrement((volatile signed __int32 *)(v60 + 24));
      v10 = (char *)v75;
      v62 = *(_QWORD *)(v60 + 40) + 32LL * ((unsigned int)v61 & *(_DWORD *)(v60 + 32));
      *(_DWORD *)v62 = 1179215219;
      *(_QWORD *)(v62 + 8) = v59;
      *(_QWORD *)(v62 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v62 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v73 < 0 )
      goto LABEL_46;
    v20 = v74;
  }
  v10 = (char *)*a6;
  if ( *a6 )
  {
    v75 = *a6;
  }
  else
  {
    v10 = 0LL;
    v75 = 0LL;
    if ( 48 * v20 == -40
      || (v21 = 48 * v20 + 40,
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v21, 0x70627375u),
          (v23 = PoolWithTag) == 0LL) )
    {
      v73 = -1073737728;
      goto LABEL_45;
    }
    memset(PoolWithTag, 0, v21);
    v20 = v74;
    v10 = v23;
    v75 = (ULONG_PTR)v23;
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
    v19 = v77;
    v81 = 1;
  }
  v26 = v7[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = _InterlockedDecrement((volatile signed __int32 *)(v26 + 24));
    v10 = (char *)v75;
    v28 = *(_QWORD *)(v26 + 40) + 32LL * ((unsigned int)v27 & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v28 = 1179215977;
    *(_QWORD *)(v28 + 8) = v10;
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
  v29 = a7;
  *(_DWORD *)v10 = 1215850057;
  v10[24] = v29;
  *(_DWORD *)(a5 + 16) = v19[4];
  *(_BYTE *)(a5 + 4) = v19[5];
  *(_BYTE *)(a5 + 5) = v19[6];
  *(_BYTE *)(a5 + 6) = v19[7];
  *(_BYTE *)(a5 + 7) = 0;
  v30 = &v19[*v19];
  *(_QWORD *)(v10 + 28) = *(_QWORD *)v19;
  v10[36] = v19[8];
  v73 = 0;
  if ( v20 )
  {
    v31 = 0LL;
    v32 = (_DWORD *)(a5 + 44);
    v33 = v10 + 64;
    v34 = v20;
    v35 = v10 + 40;
    do
    {
      while ( v30[1] != 5 && *v30 )
        v30 += *v30;
      *((_DWORD *)v33 - 3) = 1;
      v36 = v30;
      *v33 = 0LL;
      *((_DWORD *)v33 - 2) = *v32;
      if ( (*v32 & 1) != 0 )
        *((_WORD *)v30 + 2) = *((_WORD *)v32 - 10);
      *((_DWORD *)v33 - 5) = *(_DWORD *)v30;
      *((_WORD *)v33 - 8) = *((_WORD *)v30 + 2);
      *((_BYTE *)v33 - 14) = v30[6];
      v37 = v7[8];
      v30 += *v30;
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = _InterlockedDecrement((volatile signed __int32 *)(v37 + 24));
        v10 = (char *)v75;
        v39 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)v38 & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v39 = 1179218025;
        *(_QWORD *)(v39 + 8) = v10;
        *(_QWORD *)(v39 + 16) = v31;
        *(_QWORD *)(v39 + 24) = v35;
      }
      *((_BYTE *)v32 - 18) = v36[2];
      *(v32 - 4) = PipeTypes[v36[3] & 3];
      v40 = *((_WORD *)v36 + 2);
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v40 = (v40 & 0x7FF) * (((v40 >> 11) & 3) + 1);
      *((_WORD *)v32 - 10) = v40;
      ++v31;
      v41 = v36[6];
      v35 += 48;
      *(_QWORD *)(v32 - 3) = -1LL;
      v33 += 6;
      *((_BYTE *)v32 - 17) = v41;
      v32 += 6;
      --v34;
    }
    while ( v34 );
    v14 = a5;
    v19 = v77;
  }
  v42 = v19[4];
  v43 = 0;
  v44 = a2;
  if ( v19[4] )
  {
    v45 = *(_DWORD *)(a2 + 128);
    while ( !v45 )
    {
      if ( (v10[48 * v43 + 47] & 3) != 0 && (v10[48 * v43 + 47] & 3) != 3
        || (v64 = *(_WORD *)&v10[48 * v43 + 48], v64 > 8u)
        || !v64 )
      {
LABEL_74:
        v65 = v7[8];
        v73 = -2147482880;
        if ( *(_QWORD *)(v65 + 40) )
        {
          v66 = *(_QWORD *)(v65 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
          *(_DWORD *)v66 = 1179219561;
          *(_QWORD *)(v66 + 8) = v43;
          *(_QWORD *)(v66 + 16) = (unsigned __int8)v10[48 * v43 + 47];
          v67 = *(unsigned __int16 *)&v10[48 * v43 + 48];
          v10 = (char *)v75;
          *(_QWORD *)(v66 + 24) = v67;
        }
        goto LABEL_45;
      }
LABEL_31:
      if ( ++v43 >= v42 )
        goto LABEL_32;
    }
    if ( v45 != 1 )
      goto LABEL_31;
    switch ( v10[48 * v43 + 47] & 3 )
    {
      case 0:
        goto LABEL_68;
      case 1:
        v63 = *(_WORD *)&v10[48 * v43 + 48] <= 0x3FFu;
LABEL_65:
        if ( !v63 )
          goto LABEL_74;
        goto LABEL_31;
      case 2:
LABEL_68:
        if ( !*(_WORD *)&v10[48 * v43 + 48] )
          goto LABEL_74;
        break;
      case 3:
        break;
      default:
        goto LABEL_74;
    }
    v63 = *(_WORD *)&v10[48 * v43 + 48] <= 0x40u;
    goto LABEL_65;
  }
LABEL_32:
  v46 = 0;
  if ( !(_BYTE)v42 )
    goto LABEL_44;
  while ( 1 )
  {
    v47 = 48LL * v46;
    if ( (int)USBPORT_OpenEndpoint(v44, a3, (__int64)&v10[v47 + 40], &v73, 0) < 0 )
      break;
    *(_QWORD *)(v14 + 24LL * v46 + 32) = &v10[v47 + 40];
    v48 = *(_QWORD *)&v10[v47 + 64];
    if ( v48 != 235802126 )
    {
      v49 = USBPORT_EndpointFromHandle(v48);
      v50 = *(_DWORD *)(v49 + 444);
      if ( v50 )
      {
        v51 = v50 - 1;
        if ( v51 )
        {
          v52 = v51 - 1;
          if ( v52 )
          {
            if ( v52 == 1 )
            {
              if ( *(_DWORD *)(v49 + 432) == 2 )
              {
                if ( *(_BYTE *)(v14 + 24LL * v46 + 27) > 6u )
                  *(_BYTE *)(v14 + 24LL * v46 + 27) = 6;
              }
              else
              {
                *(_BYTE *)(v14 + 24LL * v46 + 27) = *(_BYTE *)(v49 + 430);
              }
              *(_DWORD *)(v14 + 24LL * v46 + 40) = 0x400000;
              *(_DWORD *)(v49 + 320) = 0x400000;
            }
            goto LABEL_43;
          }
          v68 = 0x400000;
        }
        else
        {
          v68 = 0x10000;
        }
      }
      else
      {
        v69 = *(unsigned __int16 *)(v49 + 428);
        if ( *(_DWORD *)(v49 + 432) == 2 )
          v68 = v69 << 10;
        else
          v68 = v69 << 8;
      }
      *(_DWORD *)(v14 + 24LL * v46 + 40) = v68;
      *(_DWORD *)(v49 + 320) = v68;
    }
LABEL_43:
    ++v46;
    v44 = a2;
    if ( v46 >= v77[4] )
      goto LABEL_44;
  }
  USBPORT_SetUSBDError(a1, v73);
LABEL_44:
  v7 = (_QWORD *)a3;
LABEL_45:
  v53 = a2;
LABEL_46:
  v54 = v7[8];
  if ( *(_QWORD *)(v54 + 40) )
  {
    v55 = _InterlockedExchangeAdd((volatile signed __int32 *)(v54 + 24), 0xFFFFFFFF);
    v10 = (char *)v75;
    v56 = *(_QWORD *)(v54 + 40) + 32LL * ((unsigned int)(v55 - 1) & *(_DWORD *)(v54 + 32));
    *(_DWORD *)v56 = 1682327919;
    *(_QWORD *)(v56 + 8) = *(unsigned __int8 *)(v14 + 2);
    *(_QWORD *)(v56 + 16) = *(unsigned __int8 *)(v14 + 3);
    *(_QWORD *)(v56 + 24) = v73;
  }
  if ( v73 < 0 )
  {
    if ( v10 )
    {
      if ( v74 )
      {
        v70 = (ULONG_PTR)(v10 + 40);
        v71 = v74;
        do
        {
          USBPORT_ClosePipe(v53, (__int64)v7, v70);
          v70 += 48LL;
          --v71;
        }
        while ( v71 );
      }
      if ( v81 )
        ExFreePoolWithTag(v10, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v10;
    *a6 = (ULONG_PTR)v10;
    *(_WORD *)v14 = v72;
  }
  return (unsigned int)v73;
}
