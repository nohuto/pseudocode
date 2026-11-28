/*
 * XREFs of sub_1C00094B0 @ 0x1C00094B0
 * Callers:
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000E140 @ 0x1C000E140 (sub_1C000E140.c)
 *     sub_1C0015A80 @ 0x1C0015A80 (sub_1C0015A80.c)
 *     sub_1C0016440 @ 0x1C0016440 (sub_1C0016440.c)
 *     sub_1C00164C0 @ 0x1C00164C0 (sub_1C00164C0.c)
 *     sub_1C0016920 @ 0x1C0016920 (sub_1C0016920.c)
 *     sub_1C001C7A0 @ 0x1C001C7A0 (sub_1C001C7A0.c)
 *     sub_1C001C9A0 @ 0x1C001C9A0 (sub_1C001C9A0.c)
 *     sub_1C001CC60 @ 0x1C001CC60 (sub_1C001CC60.c)
 *     sub_1C001CEA0 @ 0x1C001CEA0 (sub_1C001CEA0.c)
 *     sub_1C001CF00 @ 0x1C001CF00 (sub_1C001CF00.c)
 *     sub_1C001CF60 @ 0x1C001CF60 (sub_1C001CF60.c)
 *     sub_1C001CFD0 @ 0x1C001CFD0 (sub_1C001CFD0.c)
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 *     sub_1C001D618 @ 0x1C001D618 (sub_1C001D618.c)
 *     sub_1C0022460 @ 0x1C0022460 (sub_1C0022460.c)
 *     sub_1C00224D8 @ 0x1C00224D8 (sub_1C00224D8.c)
 *     sub_1C0022584 @ 0x1C0022584 (sub_1C0022584.c)
 *     sub_1C002271C @ 0x1C002271C (sub_1C002271C.c)
 *     sub_1C0023468 @ 0x1C0023468 (sub_1C0023468.c)
 *     sub_1C0024058 @ 0x1C0024058 (sub_1C0024058.c)
 *     sub_1C003EA38 @ 0x1C003EA38 (sub_1C003EA38.c)
 *     sub_1C0042014 @ 0x1C0042014 (sub_1C0042014.c)
 *     sub_1C0048BEC @ 0x1C0048BEC (sub_1C0048BEC.c)
 *     sub_1C004B3AC @ 0x1C004B3AC (sub_1C004B3AC.c)
 *     sub_1C004B470 @ 0x1C004B470 (sub_1C004B470.c)
 *     sub_1C004BEE4 @ 0x1C004BEE4 (sub_1C004BEE4.c)
 *     sub_1C004C00C @ 0x1C004C00C (sub_1C004C00C.c)
 *     sub_1C004C3AC @ 0x1C004C3AC (sub_1C004C3AC.c)
 *     sub_1C004C654 @ 0x1C004C654 (sub_1C004C654.c)
 *     sub_1C004CFB4 @ 0x1C004CFB4 (sub_1C004CFB4.c)
 *     sub_1C00550EC @ 0x1C00550EC (sub_1C00550EC.c)
 *     sub_1C005E048 @ 0x1C005E048 (sub_1C005E048.c)
 *     sub_1C0060AA8 @ 0x1C0060AA8 (sub_1C0060AA8.c)
 *     sub_1C0061EB0 @ 0x1C0061EB0 (sub_1C0061EB0.c)
 *     sub_1C0061F9C @ 0x1C0061F9C (sub_1C0061F9C.c)
 *     sub_1C00620C4 @ 0x1C00620C4 (sub_1C00620C4.c)
 *     sub_1C006249C @ 0x1C006249C (sub_1C006249C.c)
 *     sub_1C006A61C @ 0x1C006A61C (sub_1C006A61C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

void __fastcall sub_1C00094B0(__int64 a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, unsigned int a5)
{
  int v5; // ebp
  ULONG_PTR v6; // rbx
  unsigned __int8 *v7; // r14
  __int64 v8; // r15
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  __int64 v12; // rdi
  char v13; // r14
  int v14; // esi
  KIRQL v15; // r15
  __int64 v16; // rcx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v18; // r10d
  unsigned int v19; // r12d
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // edi
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  KIRQL v31; // r15
  _DWORD *v32; // r8
  __int64 InterruptTimePrecise; // rax
  KIRQL v34; // [rsp+40h] [rbp-58h]
  int v35; // [rsp+44h] [rbp-54h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  unsigned __int16 CurrentProcessId; // [rsp+50h] [rbp-48h]
  _QWORD v38[8]; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v5 = 0;
  v6 = a2;
  v7 = a3;
  v8 = a1;
  v9 = -1;
  v10 = 0;
  v11 = 0LL;
  if ( (dword_1C0034400 & 0x1000000) == 0 )
  {
    v12 = 0LL;
    v13 = 0;
    v14 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v15 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&qword_1C0035878);
    v16 = qword_1C0035880;
    if ( (__int64 *)qword_1C0035880 != &qword_1C0035880 )
    {
      while ( 1 )
      {
        v12 = v16 - 16;
        if ( *(_DWORD *)(v16 + 16) == v14 )
          break;
        v16 = *(_QWORD *)v16;
        if ( (__int64 *)v16 == &qword_1C0035880 )
          goto LABEL_7;
      }
      v13 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&qword_1C0035878);
    KeLowerIrql(v15);
    v38[0] = 0LL;
    v11 = 0LL;
    if ( v13 )
      v11 = v12;
    if ( !v11 )
      goto LABEL_23;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v34 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    v18 = *(_DWORD *)(v11 + 36);
    v35 = v18;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( dword_1C0034420 == 100 )
        v9 = v19 % 0x64;
      else
        v9 = v19 % dword_1C0034420;
      v20 = CurrentProcessId;
      v21 = CurrentThreadId;
      v22 = *(_QWORD *)(v11 + 40) + 48LL * v9;
      if ( (*(_DWORD *)v22 & 2) != 0
        && (*(_DWORD *)v22 & 1) != 0
        && *(_WORD *)(v22 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v22 + 6) == CurrentProcessId
        && *(_WORD *)(v22 + 8) == CurrentThreadId
        && *(void **)(v22 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v38);
        ++*(_DWORD *)(v22 + 20);
        *(_QWORD *)(v22 + 32) = InterruptTimePrecise;
        v10 = *(_DWORD *)(v11 + 36) - 1;
LABEL_22:
        *(_DWORD *)v22 &= ~4u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
        KeLowerIrql(v34);
LABEL_23:
        v8 = a1;
        v7 = a3;
        goto LABEL_24;
      }
    }
    else
    {
      v20 = CurrentProcessId;
      v21 = CurrentThreadId;
    }
    if ( dword_1C0034420 == 100 )
      v9 = v18 % 0x64;
    else
      v9 = v18 % dword_1C0034420;
    v22 = *(_QWORD *)(v11 + 40) + 48LL * v9;
    *(_DWORD *)(v11 + 36) = v18 + 1;
    *(_WORD *)(v22 + 10) = a4;
    *(_WORD *)(v22 + 12) = a5;
    *(_DWORD *)v22 = 3;
    *(_QWORD *)(v22 + 40) = retaddr;
    *(_WORD *)(v22 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v22 + 6) = v20;
    *(_WORD *)(v22 + 8) = v21;
    v23 = KeQueryInterruptTimePrecise(v38);
    v10 = v35;
    *(_QWORD *)(v22 + 24) = v23;
    *(_QWORD *)(v22 + 32) = v23;
    *(_DWORD *)(v22 + 20) = 1;
    goto LABEL_22;
  }
LABEL_24:
  v24 = 256;
  if ( (*(_BYTE *)(v8 + 728) & 0x10) != 0 )
    v24 = 4096;
  if ( a4 + a5 > v24 )
  {
    sub_1C000FAC0(v7, 255LL, a5);
  }
  else
  {
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v8 + 292),
            (unsigned int)v6,
            v7,
            a4,
            a5);
    v26 = v25;
    if ( v11 && v9 != -1 )
    {
      if ( v7 && v25 )
      {
        if ( v25 >= 4 )
          v25 = 4;
        v27 = 0;
        v28 = v25;
        do
        {
          v29 = *v7++;
          v30 = v29 << v27;
          v27 += 8;
          v5 |= v30;
          --v28;
        }
        while ( v28 );
      }
      v31 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)dword_1C0034420 )
      {
        v32 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
        *v32 |= 4u;
        v32[4] = v5;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v31);
      v8 = a1;
    }
    if ( v26 != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 292), v6, a4, 1uLL);
  }
}
