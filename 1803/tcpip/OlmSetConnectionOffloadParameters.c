/*
 * XREFs of OlmSetConnectionOffloadParameters @ 0x1C0082DD4
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C0104400 (OlmWorkQueueRoutine.c)
 * Callees:
 *     OlmIsOffloadSupportedInterface @ 0x1C0082E50 (OlmIsOffloadSupportedInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetQueryInterfaceNeighborReachabilityAf @ 0x1C01A4308 (InetQueryInterfaceNeighborReachabilityAf.c)
 *     InetSetInterfacePropertyAf @ 0x1C01A47C4 (InetSetInterfacePropertyAf.c)
 */

void __fastcall OlmSetConnectionOffloadParameters(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  KSPIN_LOCK *v7; // r14
  KIRQL v8; // al
  KSPIN_LOCK *v9; // rcx
  KIRQL v10; // dl
  int v11; // ecx
  char v12; // dl
  __m128i v13; // xmm1
  int v14; // eax
  int InterfaceNeighborReachabilityAf; // eax
  int v16; // ecx
  int v17; // ebx
  KIRQL v18; // al
  int v19; // edx
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // edx
  char v26; // al
  __m128i v27; // [rsp+58h] [rbp-31h]
  _DWORD v28[16]; // [rsp+68h] [rbp-21h] BYREF

  if ( a4 )
    goto LABEL_2;
  v7 = (KSPIN_LOCK *)(a1 + 24);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( !*(_BYTE *)(a1 + 285) || !*(_DWORD *)(a1 + 288) )
  {
    v10 = v8;
    v9 = v7;
    goto LABEL_10;
  }
  v9 = v7;
  v10 = v8;
  if ( ((*(_BYTE *)(a1 + 292) | (unsigned __int8)(*(_DWORD *)(a1 + 292) >> 2)) & 3) == 0 )
  {
    *(_DWORD *)(a1 + 308) &= 0xFFFFFFF3;
    *(_DWORD *)(a1 + 340) = 0;
    *(_DWORD *)(a1 + 344) = 0;
LABEL_10:
    KeReleaseSpinLock(v9, v10);
    return;
  }
  v27 = *(__m128i *)(a1 + 284);
  KeReleaseSpinLock(v7, v8);
  memset(v28, 0, 0x3CuLL);
  v11 = v28[2];
  v28[11] = 3;
  v12 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
  v13 = _mm_srli_si128(v27, 1);
  v28[8] = 100;
  v28[12] = 500;
  v14 = v28[5];
  if ( (v12 & 3) == 1 )
    v11 = 1;
  v28[2] = v11;
  if ( (v12 & 0xC) == 4 )
    v14 = 1;
  v28[5] = v14;
  LOBYTE(v28[9]) = *(_BYTE *)(a1 + 144);
  BYTE2(v28[9]) = *(_BYTE *)(a2 + 163);
  HIBYTE(v28[9]) = BYTE2(v28[9]) >> 1;
  BYTE1(v28[9]) = *(_BYTE *)(a1 + 146);
  v28[10] = *(_DWORD *)(a2 + 176);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v13) == 2 )
  {
    v28[0] = 3932800;
    if ( (v27.m128i_i16[4] & 0xF00) == 0x200 && *(_BYTE *)(a2 + 184) == 2 )
      v28[14] = 2;
    else
      v28[14] = 0;
  }
  else
  {
    v28[0] = 3670400;
  }
  InterfaceNeighborReachabilityAf = InetQueryInterfaceNeighborReachabilityAf(a2, a3, &v28[13]);
  v16 = v28[13];
  if ( InterfaceNeighborReachabilityAf < 0 )
    v16 = 15000;
  v28[13] = v16;
  v17 = InetSetInterfacePropertyAf(a2, a3, 0, 6, 0, (__int64)v28, HIWORD(v28[0]));
  v18 = KeAcquireSpinLockRaiseToDpc(v7);
  v19 = *(_DWORD *)(a1 + 308);
  if ( v17 < 0 )
  {
    *(_DWORD *)(a1 + 340) = 0;
    v25 = v19 & 0xFFFFFFF3;
    *(_DWORD *)(a1 + 344) = 0;
    *(_DWORD *)(a1 + 168) |= 2u;
    *(_DWORD *)(a1 + 308) = v25;
    v24 = v25 & 0xFFFC3FFF;
  }
  else
  {
    v20 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(4 * v27.m128i_i8[8])) & 4;
    v21 = v28[14] << 14;
    v22 = ((unsigned __int8)v20 ^ (unsigned __int8)(2 * v27.m128i_i8[8])) & 8 ^ v20;
    *(_DWORD *)(a1 + 340) = v27.m128i_i32[3];
    *(_DWORD *)(a1 + 344) = v27.m128i_i32[3];
    v23 = ((unsigned __int16)v22 ^ (unsigned __int16)(v27.m128i_i16[4] << 6)) & 0x1000 ^ v22;
    *(_DWORD *)(a1 + 308) = v23;
    v24 = v23 ^ (v23 ^ v21) & 0x3C000;
  }
  *(_DWORD *)(a1 + 308) = v24;
  KeReleaseSpinLock(v7, v18);
LABEL_2:
  if ( !*(_BYTE *)(a2 + 198) && (unsigned __int8)OlmIsOffloadSupportedInterface(a1) )
  {
    v26 = *(_BYTE *)(a2 + 160);
    if ( v26 == 2 )
    {
      if ( *(_QWORD *)(a1 + 360) < 0x2540BE400uLL || *(_QWORD *)(a1 + 368) < 0x2540BE400uLL )
        return;
    }
    else if ( v26 != 1 )
    {
      return;
    }
    *(_BYTE *)(a2 + 198) = 1;
  }
}
