/*
 * XREFs of IppReassemblyTimeout @ 0x1C00D16CC
 * Callers:
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     TtFireTimerEx @ 0x1C009BD04 (TtFireTimerEx.c)
 *     IppRemoveReassembly @ 0x1C00CAED0 (IppRemoveReassembly.c)
 *     IppDeleteReassembly @ 0x1C00D41B0 (IppDeleteReassembly.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppDeleteFragmentGroup @ 0x1C0193A8C (IppDeleteFragmentGroup.c)
 */

PVOID *__fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  int v5; // eax
  _QWORD *v6; // r14
  int v7; // edi
  PVOID *v8; // rbx
  PVOID *result; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rax
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF

  v2 = a1 + 20304;
  v16[0] = 0LL;
  v16[1] = 0LL;
  p_P = &P;
  P = &P;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20304));
  v5 = TtFireTimerEx(*(_QWORD *)(v2 + 88), a2, v16);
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
    IppRemoveReassembly(v2, v11);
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
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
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
      (*(void (__fastcall **)(PVOID *))(a1 + 208))(v8);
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
    *(_DWORD *)(a1 + 20844) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
  return result;
}
