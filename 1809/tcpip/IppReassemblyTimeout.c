/*
 * XREFs of IppReassemblyTimeout @ 0x1C00DD92C
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x1C0064BB8 (TtFireTimerEx.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppRemoveReassembly @ 0x1C00D25E0 (IppRemoveReassembly.c)
 *     IppDeleteReassembly @ 0x1C00DFFE0 (IppDeleteReassembly.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppDeleteFragmentGroup @ 0x1C0192A2C (IppDeleteFragmentGroup.c)
 */

PVOID *__fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // r15
  int v5; // eax
  _QWORD *v6; // r14
  int v7; // esi
  PVOID *v8; // rbx
  PVOID *result; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rax
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF

  p_P = &P;
  v3 = a1 + 22408;
  P = &P;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22408));
  v5 = TtFireTimerEx(*(_QWORD *)(v3 + 88), a2, v16);
  v6 = (_QWORD *)v16[0];
  v7 = v5;
  while ( v6 != v16 )
  {
    v10 = v6;
    v11 = (__int64)(v6 - 3);
    v6 = (_QWORD *)*v6;
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v10, 0LL, 0LL);
    IppRemoveReassembly(v3, v11);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 48));
    if ( *(_DWORD *)(v11 + 68) == 1 )
    {
      *(_QWORD *)(v11 + 56) = 0LL;
      *(_DWORD *)(v11 + 68) = 2;
    }
    else
    {
      v12 = p_P;
      if ( *p_P != &P )
LABEL_19:
        __fastfail(3u);
      *(_QWORD *)(v11 + 8) = p_P;
      *(_QWORD *)v11 = &P;
      *v12 = v11;
      p_P = (PVOID *)v11;
      if ( *(_DWORD *)(v11 + 64) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 56) + 144LL));
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 48));
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
  while ( 1 )
  {
    v8 = (PVOID *)P;
    result = &P;
    if ( P == &P )
      break;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_19;
    v13 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_19;
    P = *(PVOID *)P;
    *(_QWORD *)(v13 + 8) = &P;
    if ( *((_DWORD *)v8 + 16) == 1 )
    {
      (*(void (__fastcall **)(PVOID *))(a1 + 216))(v8);
      IppDereferenceInterface(v8[7]);
      IppDeleteReassembly(v8);
    }
    else
    {
      IppDeleteFragmentGroup(v8);
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(a1 + 22948) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
  return result;
}
