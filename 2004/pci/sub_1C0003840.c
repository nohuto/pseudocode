/*
 * XREFs of sub_1C0003840 @ 0x1C0003840
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0003680 @ 0x1C0003680 (sub_1C0003680.c)
 *     sub_1C0003760 @ 0x1C0003760 (sub_1C0003760.c)
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     sub_1C0016ED0 @ 0x1C0016ED0 (sub_1C0016ED0.c)
 *     sub_1C0021634 @ 0x1C0021634 (sub_1C0021634.c)
 *     sub_1C00254D0 @ 0x1C00254D0 (sub_1C00254D0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C004CDEC @ 0x1C004CDEC (sub_1C004CDEC.c)
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C0003E04 @ 0x1C0003E04 (sub_1C0003E04.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000ED30 @ 0x1C000ED30 (sub_1C000ED30.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C00264B8 @ 0x1C00264B8 (sub_1C00264B8.c)
 */

__int64 __fastcall sub_1C0003840(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // esi
  unsigned int v4; // r14d
  __int64 v5; // rbp
  __int16 CurrentProcessorNumber; // r13
  unsigned int v7; // esi
  __int16 v8; // r8
  __int16 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // r13d
  __int64 v13; // rbp
  int v14; // edi
  KIRQL v15; // r12
  _DWORD *v16; // rdx
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // cx
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // rbp
  int v22; // esi
  __int16 v23; // r13
  KIRQL v24; // r15
  unsigned int v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int16 v28; // r9
  __int16 v29; // r10
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rdi
  __int64 InterruptTimePrecise; // rax
  int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v38[2]; // [rsp+48h] [rbp-50h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  int v40; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int16 v41; // [rsp+A8h] [rbp+10h] BYREF
  HANDLE CurrentThreadId; // [rsp+B0h] [rbp+18h]
  HANDLE CurrentProcessId; // [rsp+B8h] [rbp+20h]

  result = *(unsigned int *)(a1 + 1400);
  v41 = 0;
  if ( (result & 0x400) == 0 )
    return result;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
  {
    v34 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v34) = 5;
    sub_1C0005F00(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v34,
      6,
      14,
      (__int64)&unk_1C002C658,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  v3 = -1;
  v4 = 0;
  if ( (dword_1C0034400 & 0x1000000) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v37 = 0LL;
    if ( v5 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      LOBYTE(v40) = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 8));
      v4 = *(_DWORD *)(v5 + 36);
      if ( v4 )
      {
        v7 = v4 - 1;
        if ( dword_1C0034420 == 100 )
          v3 = v7 % 0x64;
        else
          v3 = v7 % dword_1C0034420;
        v8 = (__int16)CurrentProcessId;
        v9 = (__int16)CurrentThreadId;
        v10 = *(_QWORD *)(v5 + 40) + 48LL * v3;
        if ( (*(_DWORD *)v10 & 2) != 0
          && (*(_DWORD *)v10 & 1) != 0
          && *(_WORD *)(v10 + 4) == CurrentProcessorNumber
          && *(_WORD *)(v10 + 6) == (_WORD)CurrentProcessId
          && *(_WORD *)(v10 + 8) == (_WORD)CurrentThreadId
          && *(void **)(v10 + 40) == retaddr )
        {
          v35 = KeQueryInterruptTimePrecise(&v37);
          ++*(_DWORD *)(v10 + 20);
          *(_QWORD *)(v10 + 32) = v35;
          v4 = *(_DWORD *)(v5 + 36) - 1;
LABEL_19:
          *(_DWORD *)v10 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 8));
          KeLowerIrql(v40);
          goto LABEL_20;
        }
      }
      else
      {
        v8 = (__int16)CurrentProcessId;
        v9 = (__int16)CurrentThreadId;
      }
      if ( dword_1C0034420 == 100 )
        v3 = v4 % 0x64;
      else
        v3 = v4 % dword_1C0034420;
      v10 = *(_QWORD *)(v5 + 40) + 48LL * v3;
      *(_DWORD *)(v5 + 36) = v4 + 1;
      *(_DWORD *)v10 = 3;
      *(_DWORD *)(v10 + 10) = 131076;
      *(_QWORD *)(v10 + 40) = retaddr;
      *(_WORD *)(v10 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v10 + 6) = v8;
      *(_WORD *)(v10 + 8) = v9;
      v11 = KeQueryInterruptTimePrecise(&v37);
      *(_QWORD *)(v10 + 24) = v11;
      *(_QWORD *)(v10 + 32) = v11;
      *(_DWORD *)(v10 + 20) = 1;
      goto LABEL_19;
    }
  }
LABEL_20:
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                        + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 28),
          *(unsigned int *)(a1 + 32),
          &v41,
          4,
          2);
  if ( v3 != -1 )
  {
    v13 = *(_QWORD *)(a1 + 80);
    v14 = v41;
    v15 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 8));
    if ( *(_DWORD *)(v13 + 36) - v4 <= dword_1C0034420 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v13 + 40) + 48LL * v3);
      *v16 |= 4u;
      v16[4] = v14;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v13 + 8));
    KeLowerIrql(v15);
  }
  if ( v12 != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
  v17 = v41;
  *(_WORD *)(a1 + 66) = v41;
  v18 = v17 & 0xFBFC | 0x400;
  v19 = (*(_BYTE *)(a1 + 1400) & 4) == 0;
  v41 = v18;
  if ( v19 )
  {
    v18 &= ~4u;
    v41 = v18;
  }
  v20 = *(_QWORD *)(a1 + 200);
  if ( v20 )
  {
    if ( *(_BYTE *)(v20 + 388) )
    {
      sub_1C00264B8(a1);
      v20 = *(_QWORD *)(a1 + 200);
    }
    sub_1C0003E04(v20);
    LOBYTE(v18) = v41;
  }
  v21 = *(_QWORD *)(a1 + 80);
  v22 = (unsigned __int8)v18 | (HIBYTE(v41) << 8);
  v38[0] = 0LL;
  v40 = v22;
  if ( !v21 )
    goto LABEL_38;
  v23 = KeGetCurrentProcessorNumberEx(0LL);
  CurrentProcessId = PsGetCurrentProcessId();
  CurrentThreadId = PsGetCurrentThreadId();
  v24 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 8));
  v25 = *(_DWORD *)(v21 + 36);
  if ( !v25 )
  {
    v28 = (__int16)CurrentProcessId;
    v29 = (__int16)CurrentThreadId;
LABEL_34:
    if ( dword_1C0034420 == 100 )
      v31 = v25 % 0x64;
    else
      v31 = v25 % dword_1C0034420;
    *(_DWORD *)(v21 + 36) = v25 + 1;
    v32 = *(_QWORD *)(v21 + 40) + 48 * v31;
    *(_DWORD *)v32 = 2;
    *(_DWORD *)(v32 + 10) = 131076;
    *(_QWORD *)(v32 + 40) = retaddr;
    *(_WORD *)(v32 + 4) = v23;
    *(_WORD *)(v32 + 6) = v28;
    *(_WORD *)(v32 + 8) = v29;
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v38);
    *(_DWORD *)v32 |= 4u;
    *(_QWORD *)(v32 + 24) = InterruptTimePrecise;
    *(_QWORD *)(v32 + 32) = InterruptTimePrecise;
    *(_DWORD *)(v32 + 20) = 1;
    *(_DWORD *)(v32 + 16) = v22;
    goto LABEL_37;
  }
  v26 = v25 - 1;
  if ( dword_1C0034420 == 100 )
    v27 = v26 % 0x64;
  else
    v27 = v26 % dword_1C0034420;
  v28 = (__int16)CurrentProcessId;
  v29 = (__int16)CurrentThreadId;
  v30 = *(_QWORD *)(v21 + 40) + 48LL * v27;
  if ( (*(_DWORD *)v30 & 2) == 0
    || (*(_DWORD *)v30 & 1) != 0
    || *(_WORD *)(v30 + 4) != v23
    || *(_WORD *)(v30 + 6) != (_WORD)CurrentProcessId
    || *(_WORD *)(v30 + 8) != (_WORD)CurrentThreadId
    || *(void **)(v30 + 40) != retaddr )
  {
    goto LABEL_34;
  }
  v36 = KeQueryInterruptTimePrecise(v38);
  ++*(_DWORD *)(v30 + 20);
  *(_QWORD *)(v30 + 32) = v36;
  sub_1C000ED30(v30, &v40);
LABEL_37:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 8));
  KeLowerIrql(v24);
LABEL_38:
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                           + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 28),
             *(unsigned int *)(a1 + 32),
             &v41,
             4,
             2);
  if ( (_DWORD)result != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFFBFFuLL);
  return result;
}
