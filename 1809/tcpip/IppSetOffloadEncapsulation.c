/*
 * XREFs of IppSetOffloadEncapsulation @ 0x1C00BD0F0
 * Callers:
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C0178734 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppSetOffloadEncapsulation(__int64 a1, int a2)
{
  char *v4; // rsi
  int v5; // eax
  int v6; // eax
  bool v7; // r12
  int v8; // edi
  char v9; // cl
  char v10; // al
  char v11; // dl
  char v12; // cl
  char v13; // al
  int v15; // eax
  int v16; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v18[16]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h]
  int v20; // [rsp+50h] [rbp-29h]
  int v21; // [rsp+54h] [rbp-25h]
  _QWORD *v22; // [rsp+60h] [rbp-19h]
  int v23; // [rsp+68h] [rbp-11h]
  _QWORD v24[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v25; // [rsp+80h] [rbp+7h]
  int v26; // [rsp+88h] [rbp+Fh]

  v4 = *(char **)(*(_QWORD *)a1 + 40LL);
  if ( v4[19706] )
    return 0LL;
  v21 = 5;
  v24[0] = 0LL;
  v25 = 0LL;
  v24[1] = 0LL;
  v26 = 0;
  v5 = 0;
  if ( v4 == &Ipv4Global )
    v5 = a2;
  v23 = 28;
  HIDWORD(v24[0]) = v5;
  v6 = v25;
  LODWORD(v24[0]) = 1835432;
  if ( v4 == Ipv6Global )
    v6 = a2;
  v20 = 0;
  LODWORD(v25) = v6;
  v19 = *(_QWORD *)(a1 + 104);
  v22 = v24;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v18);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  v9 = *(_BYTE *)(a1 + 402) & 0xDF;
  *(_BYTE *)(a1 + 402) = v9;
  if ( v8 >= 0 && a2 == 1 )
  {
    v10 = v9;
    v11 = v9 & 0x40;
    v7 = (v9 & 0x40) != 0;
    v12 = v9 | 0x10;
    v13 = v10 & 0xEF;
    if ( v11 )
      v12 = v13;
  }
  else
  {
    v12 = v9 & 0xEF;
  }
  *(_BYTE *)(a1 + 402) = v12;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    v15 = HIDWORD(v24[0]);
    if ( v4 == &Ipv4Global )
      v15 = 2;
    HIDWORD(v24[0]) = v15;
    v16 = v25;
    if ( v4 == Ipv6Global )
      v16 = 2;
    LODWORD(v25) = v16;
    (*(void (__fastcall **)(_BYTE *, char *))(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL) + 16LL))(v18, Ipv6Global);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(a1 + 392) )
      ;
    *(_BYTE *)(a1 + 402) &= ~0x10u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
