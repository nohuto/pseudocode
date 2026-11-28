/*
 * XREFs of USBPORT_FlushAdapterDBs @ 0x1C00367D8
 * Callers:
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0034984 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 */

void __fastcall USBPORT_FlushAdapterDBs(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rdi
  __int64 v13; // rdx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1111780454;
    *(_QWORD *)(v5 + 8) = a2;
  }
  v6 = a2 + 400;
  while ( *(_QWORD *)v6 != v6 )
  {
    v7 = *(__int64 **)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = *v7, *(__int64 **)(*v7 + 8) != v7) )
      __fastfail(3u);
    *(_QWORD *)v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1701604454;
      *(_QWORD *)(v10 + 8) = a2;
      *(_QWORD *)(v10 + 16) = v7;
    }
    v11 = *(_QWORD *)(a1 + 64);
    v12 = (ULONG_PTR)(v7 - 1);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 1716011588;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v12;
    }
    USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x42427375u);
    memmove(*(void **)(v12 + 24), *(const void **)(v12 + 40), *(unsigned int *)(v12 + 32));
    ExFreePoolWithTag((PVOID)v12, 0x70627375u);
  }
}
