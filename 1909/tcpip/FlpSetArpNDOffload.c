/*
 * XREFs of FlpSetArpNDOffload @ 0x1C00CB934
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C0090ADC (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C00CB550 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C008C4C4 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008D158 (FlpDereferenceWolProviderInterface.c)
 *     RtlStringCbLengthW @ 0x1C00CBC08 (RtlStringCbLengthW.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  int v7; // r13d
  __int64 v9; // r14
  unsigned int v10; // edi
  unsigned int v11; // eax
  const wchar_t *v12; // r11
  int v13; // edi
  const void *v14; // r11
  size_t v15; // r8
  __int128 v16; // xmm0
  unsigned __int8 v17; // al
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  _DWORD *v20; // rcx
  _DWORD *v21; // rax
  unsigned __int8 v23; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcbLength[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v27[60]; // [rsp+70h] [rbp-90h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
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
    goto LABEL_16;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    v11 = *(_DWORD *)(v9 + a1);
    if ( v11 >= v10 )
    {
      v13 = -1073741637;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v9 + a1) = v11 + 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = L"ARP Offload";
      if ( a2 != 2 )
        v12 = L"ND Offload";
      v13 = RtlStringCbLengthW(v12, 0x40uLL, pcbLength);
      if ( v13 >= 0 )
      {
        LOWORD(v27[4]) = pcbLength[0];
        memmove((char *)&v27[4] + 2, v14, LOWORD(pcbLength[0]) + 2LL);
        v15 = 6LL;
        if ( a2 == 2 )
        {
          v27[42] = *((_DWORD *)a4 + 4);
          v23 = *(_BYTE *)(a1 + 986);
          v27[3] = 1;
          if ( v23 < 6u )
            v15 = v23;
          v20 = &v27[43];
        }
        else
        {
          v16 = *a4;
          v17 = *(_BYTE *)(a1 + 986);
          v27[3] = 2;
          v18 = a4[1];
          *(_OWORD *)&v27[45] = v16;
          v19 = a4[2];
          *(_OWORD *)((char *)&v27[50] + 2) = v18;
          *(_OWORD *)((char *)&v27[54] + 2) = v19;
          if ( v17 < 6u )
            v15 = v17;
          v20 = &v27[49];
        }
        memmove(v20, (const void *)(a1 + 1300), v15);
LABEL_16:
        if ( (a4[3] & 8) != 0 )
        {
          v13 = 0;
        }
        else
        {
          v21 = v27;
          if ( a3 != -50265843 )
            v21 = (_DWORD *)a4 + 13;
          v13 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v21, v7, 0LL);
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
                  11LL,
                  &WPP_edd60ac121a931a2d65233450d08aaff_Traceguids,
                  *(unsigned int *)(a1 + 936));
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
      }
    }
    FlpDereferenceWolProviderInterface(a1);
    return NdisConvertNdisStatusToNtStatus((unsigned int)v13);
  }
  return 3221225473LL;
}
