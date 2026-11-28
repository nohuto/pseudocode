/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1C014ABEC
 * Callers:
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0146710 (IpFlcDeleteInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C014ADA4 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  __int64 v4; // rsi
  int v6; // eax
  int v7; // eax
  bool v8; // r12
  int v9; // edi
  char v10; // al
  char v11; // cl
  char v12; // al
  int v13; // eax
  int v14; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h]
  int v18; // [rsp+50h] [rbp-29h]
  int v19; // [rsp+54h] [rbp-25h]
  _QWORD *v20; // [rsp+60h] [rbp-19h]
  int v21; // [rsp+68h] [rbp-11h]
  _QWORD v22[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v23; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+88h] [rbp+Fh]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_BYTE *)(v4 + 17618) )
    return 0LL;
  v19 = 5;
  v22[0] = 0LL;
  v23 = 0LL;
  v22[1] = 0LL;
  v24 = 0;
  v6 = 0;
  if ( (int *)v4 == &Ipv4Global )
    v6 = a2;
  v21 = 28;
  HIDWORD(v22[0]) = v6;
  v7 = v23;
  if ( (int *)v4 == &Ipv6Global )
    v7 = a2;
  LODWORD(v22[0]) = 1835432;
  v18 = 0;
  LODWORD(v23) = v7;
  v17 = *(_QWORD *)(a1 + 104);
  v20 = v22;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(_BYTE *, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v16, &Ipv6Global);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  v10 = *(_BYTE *)(a1 + 402) & 0xDF;
  *(_BYTE *)(a1 + 402) = v10;
  if ( v9 >= 0 && a2 == 1 )
  {
    v11 = v10 & 0x40;
    if ( (v10 & 0x40) != 0 )
      v12 = v10 & 0xEF;
    else
      v12 = v10 | 0x10;
    v8 = v11 != 0;
  }
  else
  {
    v12 = v10 & 0xEF;
  }
  *(_BYTE *)(a1 + 402) = v12;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    v13 = HIDWORD(v22[0]);
    if ( (int *)v4 == &Ipv4Global )
      v13 = 2;
    HIDWORD(v22[0]) = v13;
    v14 = v23;
    if ( (int *)v4 == &Ipv6Global )
      v14 = 2;
    LODWORD(v23) = v14;
    (*(void (__fastcall **)(_BYTE *, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v16, &Ipv6Global);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(a1 + 392) )
      ;
    *(_BYTE *)(a1 + 402) &= ~0x10u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
