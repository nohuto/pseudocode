/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1C00AC444
 * Callers:
 *     IpFlcAddInterface @ 0x1C00ABD00 (IpFlcAddInterface.c)
 *     IppDeleteOffloadEncapsulation @ 0x1C0178E48 (IppDeleteOffloadEncapsulation.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C017A3BC (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  char *v4; // rsi
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // r12
  int v9; // edi
  char v10; // cl
  int v11; // eax
  int v12; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-31h] BYREF
  int v15; // [rsp+50h] [rbp-19h]
  int v16; // [rsp+54h] [rbp-15h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  int *v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+68h] [rbp-1h]
  int v20; // [rsp+6Ch] [rbp+3h]
  int v21; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+74h] [rbp+Bh]
  __int64 v23; // [rsp+84h] [rbp+1Bh]

  v4 = *(char **)(*(_QWORD *)a1 + 40LL);
  result = 0LL;
  v14[0] = 0LL;
  v14[1] = 0LL;
  v17 = 0LL;
  v20 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4[17610] )
  {
    v23 = 0LL;
    v19 = 28;
    v21 = 1835432;
    v16 = 5;
    v22 = 0LL;
    v6 = _mm_cvtsi128_si32((__m128i)0LL);
    if ( v4 == Ipv4Global )
      v6 = a2;
    LODWORD(v22) = v6;
    v7 = HIDWORD(v22);
    if ( v4 == Ipv6Global )
      v7 = a2;
    v15 = 0;
    HIDWORD(v22) = v7;
    v14[2] = *(_QWORD *)(a1 + 104);
    v18 = &v21;
    v8 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(
           v14,
           Ipv6Global);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(a1 + 392) )
      ;
    if ( v9 >= 0 && a2 == 1 )
    {
      v8 = (*(_BYTE *)(a1 + 402) & 0x40) != 0;
      v10 = *(_BYTE *)(a1 + 402) & 0xCF | 0x10;
      if ( (*(_BYTE *)(a1 + 402) & 0x40) != 0 )
        v10 = *(_BYTE *)(a1 + 402) & 0xCF;
    }
    else
    {
      v10 = *(_BYTE *)(a1 + 402) & 0xCF;
    }
    *(_BYTE *)(a1 + 402) = v10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v8 )
    {
      v11 = v22;
      if ( v4 == Ipv4Global )
        v11 = 2;
      LODWORD(v22) = v11;
      v12 = HIDWORD(v22);
      if ( v4 == Ipv6Global )
        v12 = 2;
      HIDWORD(v22) = v12;
      (*(void (__fastcall **)(_QWORD *, char *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v14, Ipv6Global);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
      while ( *(_DWORD *)(a1 + 392) )
        ;
      *(_BYTE *)(a1 + 402) &= ~0x10u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v9;
  }
  return result;
}
