/*
 * XREFs of USBPORT_InitializeIsoTransfer @ 0x1C00379BC
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DF10 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x1C0008F38 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_GetPhysicalAddressFromOffset @ 0x1C003795C (USBPORT_GetPhysicalAddressFromOffset.c)
 */

__int64 __fastcall USBPORT_InitializeIsoTransfer(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // rsi
  int v7; // r12d
  int *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // edx
  __int64 v21; // rcx
  unsigned int v22; // r8d
  unsigned int v23; // r10d
  unsigned int i; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 result; // rax
  unsigned int v29; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  unsigned int k; // ebp
  int v34; // eax
  __int64 v35; // rsi
  __int64 PhysicalAddressFromOffset; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // edx
  int v40; // eax
  unsigned int v41; // eax
  int v42; // r8d
  unsigned int v43; // eax
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // r8
  __int64 v47; // rcx
  int v48; // eax
  int v49; // edx
  unsigned int v50; // [rsp+20h] [rbp-58h]
  unsigned int v51; // [rsp+28h] [rbp-50h]
  unsigned int j; // [rsp+88h] [rbp+10h]
  unsigned int v54; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v55; // [rsp+98h] [rbp+20h] BYREF

  USBPORT_AssertSig(a3, *(_DWORD *)(a3 + 48), 0x43787254u);
  v6 = *(int **)(a3 + 256);
  v7 = *(_DWORD *)(a3 + 108) & 4;
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x48766544u);
  v8 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(unsigned int *)(a3 + 520);
  v11 = *(_QWORD *)(a3 + 512);
  v51 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1330858345;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v11;
  }
  *(_DWORD *)v11 = 1668248393;
  *(_DWORD *)(v11 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 912);
  v13 = MPf_Get32BitFrameNumber((__int64)v8);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1715696489;
    *(_QWORD *)(v16 + 8) = v13;
    *(_QWORD *)(v16 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v16 + 24) = v11;
  }
  v17 = *(_DWORD *)(a2 + 128);
  if ( v13 - v17 < 0x7FFFFFFF )
  {
    v6[80] += v13 - v17;
    v8[1338] += v13 - *(_DWORD *)(a2 + 128);
  }
  if ( v7 )
  {
    j = 3072;
    if ( (unsigned int)v10 > 8 || (((_BYTE)v10 * *(_BYTE *)(v11 + 4)) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v11 + 4) = 0;
      return result;
    }
    v18 = *(_DWORD *)(a2 + 132);
    v19 = *(_QWORD *)(a1 + 64);
    v20 = *(_DWORD *)(a2 + 128) + ((unsigned int)(v10 * v18) >> 3);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v21 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v21 = 1685218672;
      *(_QWORD *)(v21 + 8) = v10;
      *(_QWORD *)(v21 + 16) = v20;
      *(_QWORD *)(v21 + 24) = a3;
      v18 = *(_DWORD *)(a2 + 132);
    }
    v22 = 0;
    if ( (((_DWORD)v10 * v18) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v22 < 0x7FFFFFFF )
        {
          v23 = 0;
          for ( i = v22 * (8 / (unsigned int)v10); v23 < 8 / (unsigned int)v10; ++v23 )
          {
            if ( *(_DWORD *)(a2 + 12LL * (v23 + i) + 148) == -1 )
            {
              *(_DWORD *)(a2 + 12LL * (v23 + i) + 148) = -1073479680;
              v25 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v25 + 40) )
              {
                v26 = *(_QWORD *)(v25 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
                *(_DWORD *)v26 = 1702125932;
                *(_QWORD *)(v26 + 8) = v15;
                v27 = *(_DWORD *)(a2 + 128);
                *(_QWORD *)(v26 + 24) = a3;
                *(_QWORD *)(v26 + 16) = v22 + v27;
              }
            }
          }
        }
        ++v22;
      }
      while ( v22 < (unsigned int)(*(_DWORD *)(a2 + 132) * v10) >> 3 );
    }
  }
  else
  {
    v29 = 0;
    for ( j = 1023; v29 < *(_DWORD *)(a2 + 132); ++v29 )
    {
      if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v29 < 0x7FFFFFFF && *(_DWORD *)(a2 + 12LL * v29 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12LL * v29 + 148) = -1073479680;
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 1702125932;
          *(_QWORD *)(v31 + 8) = v15;
          v32 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v31 + 24) = a3;
          *(_QWORD *)(v31 + 16) = v29 + v32;
        }
      }
    }
  }
  for ( k = 0; k < *(_DWORD *)(v11 + 4); *(_DWORD *)(v35 + 36) = v48 )
  {
    v34 = *(_DWORD *)(a2 + 12LL * k + 148);
    v35 = v11 + 56LL * k;
    if ( v34 != -1 )
      *(_DWORD *)(v35 + 32) = v34;
    memset((void *)(v35 + 16), 0, 0x38uLL);
    v50 = *(_DWORD *)(a2 + 12LL * k + 140);
    PhysicalAddressFromOffset = USBPORT_GetPhysicalAddressFromOffset(a3 + 896, v50, &v55);
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1026581097;
      *(_QWORD *)(v38 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v38 + 16) = v55;
      *(_QWORD *)(v38 + 24) = k;
      v39 = *(_DWORD *)(a2 + 12LL * k + 140);
    }
    else
    {
      v39 = v50;
    }
    if ( k == *(_DWORD *)(v11 + 4) - 1 )
      v40 = *(_DWORD *)(a3 + 356);
    else
      v40 = *(_DWORD *)(a2 + 12LL * (k + 1) + 140);
    v41 = v40 - v39;
    if ( v41 > j )
      v41 = j;
    *(_DWORD *)(v35 + 16) = v41;
    v42 = *(_DWORD *)(a2 + 128);
    if ( v7 )
    {
      v43 = k / (8 / v51);
      *(_DWORD *)(v35 + 28) = k % (8 / v51);
    }
    else
    {
      v43 = k;
    }
    *(_DWORD *)(v35 + 24) = v42 + v43;
    USBPORT_GetPhysicalAddressFromOffset(a3 + 896, *(_DWORD *)(v35 + 16) - 1 + *(_DWORD *)(a2 + 12LL * k + 140), &v54);
    v44 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v44 + 40) )
    {
      v45 = _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 24), 0xFFFFFFFF);
      v46 = v54;
      v47 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)(v45 - 1) & *(_DWORD *)(v44 + 32));
      *(_DWORD *)v47 = 1026646633;
      *(_QWORD *)(v47 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v47 + 16) = v46;
      *(_QWORD *)(v47 + 24) = (unsigned int)(*(_DWORD *)(a2 + 12LL * k + 140) + *(_DWORD *)(v35 + 16));
    }
    else
    {
      LODWORD(v46) = v54;
    }
    *(_QWORD *)(v35 + 48) = PhysicalAddressFromOffset;
    if ( v55 == (_DWORD)v46 )
    {
      *(_DWORD *)(v35 + 40) = *(_DWORD *)(v35 + 16);
      v48 = 1;
    }
    else
    {
      v49 = 4096 - (PhysicalAddressFromOffset & 0xFFF);
      *(_DWORD *)(v35 + 40) = v49;
      *(_QWORD *)(v35 + 64) = *(_QWORD *)(a3 + 896 + 24LL * (unsigned int)v46 + 32);
      *(_DWORD *)(v35 + 56) = *(_DWORD *)(v35 + 16) - v49;
      v48 = 2;
    }
    ++k;
  }
  return 0LL;
}
