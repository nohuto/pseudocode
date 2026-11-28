/*
 * XREFs of FlpSetArpNDOffload @ 0x1C01972D8
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C007E434 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C01975A8 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008028C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C013929C (RtlStringCbLengthW.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  int v7; // r13d
  __int64 v9; // r14
  unsigned int v10; // edi
  unsigned int v12; // eax
  int v13; // edi
  const wchar_t *v14; // r11
  const void *v15; // r11
  size_t v16; // r8
  unsigned __int8 v17; // al
  _DWORD *v18; // rcx
  __int128 v19; // xmm0
  unsigned __int8 v20; // al
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  _DWORD *v23; // rax
  size_t pcbLength; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v27[60]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 240;
  memset(v27, 0, sizeof(v27));
  v9 = 808LL;
  if ( a2 == 2 )
  {
    v10 = *(_DWORD *)(a1 + 736);
  }
  else
  {
    v9 = 812LL;
    v10 = *(_DWORD *)(a1 + 740);
  }
  v27[0] = 15729024;
  v27[2] = 0x10000000;
  if ( a3 != -50265843 )
  {
    v7 = 4;
    goto LABEL_23;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v12 = *(_DWORD *)(v9 + a1);
  if ( v12 < v10 )
  {
    *(_DWORD *)(v9 + a1) = v12 + 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = L"ARP Offload";
    if ( a2 != 2 )
      v14 = L"ND Offload";
    v13 = RtlStringCbLengthW(v14, 0x40uLL, &pcbLength);
    if ( v13 < 0 )
      goto LABEL_43;
    LOWORD(v27[4]) = pcbLength;
    memmove((char *)&v27[4] + 2, v15, (unsigned __int16)pcbLength + 2LL);
    v16 = 6LL;
    if ( a2 == 2 )
    {
      v27[42] = *((_DWORD *)a4 + 4);
      v17 = *(_BYTE *)(a1 + 986);
      v27[3] = 1;
      if ( v17 < 6u )
        v16 = v17;
      v18 = &v27[43];
    }
    else
    {
      v19 = *a4;
      v20 = *(_BYTE *)(a1 + 986);
      v27[3] = 2;
      v21 = a4[2];
      *(_OWORD *)&v27[45] = v19;
      v22 = a4[1];
      *(_OWORD *)((char *)&v27[54] + 2) = v21;
      *(_OWORD *)((char *)&v27[50] + 2) = v22;
      if ( v20 < 6u )
        v16 = v20;
      v18 = &v27[49];
    }
    memmove(v18, (const void *)(a1 + 1272), v16);
LABEL_23:
    if ( (a4[3] & 8) != 0 )
    {
      v13 = 0;
    }
    else
    {
      v23 = v27;
      if ( a3 != -50265843 )
        v23 = (_DWORD *)a4 + 13;
      v13 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v23, v7, 0LL);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    if ( a3 == -50265843 )
    {
      if ( v13 )
      {
        if ( v13 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_6d9190b124293b5fdc2dd9df7338a9da_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          v13 = -1073741823;
        }
        --*(_DWORD *)(v9 + a1);
      }
      else
      {
        *((_DWORD *)a4 + 13) = v27[37];
      }
    }
    else
    {
      --*(_DWORD *)(v9 + a1);
      *((_DWORD *)a4 + 13) = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v13 >= 0 && a3 == -50265843 )
      return NdisConvertNdisStatusToNtStatus((unsigned int)v13);
    goto LABEL_43;
  }
  v13 = -1073741637;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_43:
  FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v13);
}
