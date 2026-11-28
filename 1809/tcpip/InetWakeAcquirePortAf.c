/*
 * XREFs of InetWakeAcquirePortAf @ 0x1C00B0A24
 * Callers:
 *     InetWakeAcquirePort @ 0x1C00B09C4 (InetWakeAcquirePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00B0CE0 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x1C00B0D78 (InetWakeLookupPort.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetWakeRemovePortEntryIfPresent @ 0x1C00E54CC (InetWakeRemovePortEntryIfPresent.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qhqqq @ 0x1C01BCCA8 (McTemplateK0qhqqq.c)
 */

__int64 __fastcall InetWakeAcquirePortAf(unsigned __int16 a1, __int64 a2, int **a3, __int64 a4)
{
  int v5; // ebx
  int v6; // r12d
  __int64 v10; // rax
  int v11; // esi
  _WORD *PoolWithTag; // rax
  _WORD *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  KIRQL v18; // al
  int v19; // edx
  int v20; // r8d
  int v21; // ecx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v24[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  if ( v10 )
  {
    ++*(_DWORD *)(v10 + 16);
    v11 = 0;
LABEL_16:
    KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
    goto LABEL_17;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x50576E49u);
  v13 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = 3;
    v6 = -1073741801;
    goto LABEL_16;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  v14 = (_QWORD *)(a4 + 16);
  v13[14] = a1;
  *((_QWORD *)v13 + 4) = a2;
  *((_QWORD *)v13 + 2) = 1LL;
  *((_QWORD *)v13 + 5) = a3;
  v15 = *(_QWORD *)(a4 + 16);
  if ( *(_QWORD *)(v15 + 8) != a4 + 16 )
    __fastfail(3u);
  *((_QWORD *)v13 + 1) = v14;
  *(_QWORD *)v13 = v15;
  *(_QWORD *)(v15 + 8) = v13;
  *v14 = v13;
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 32), 8);
  v17 = (unsigned __int16)__ROR2__(a1, 8);
  if ( v17 >= v16 && v17 <= *(unsigned __int16 *)(a4 + 34) - 1 + v16 )
  {
    v11 = 1;
    goto LABEL_16;
  }
  *((_DWORD *)v13 + 5) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
  memset(v24, 0, 0xD8uLL);
  v24[10] = *(_DWORD *)(a4 + 8);
  v24[50] = 3;
  LOWORD(v24[9]) = a1;
  v6 = InetSetInterfacePropertyAf(a2, (_DWORD)a3, 0, 18, 0, (__int64)v24, 216);
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  NewIrql = v18;
  *((_DWORD *)v13 + 5) = 0;
  if ( *((_DWORD *)v13 + 4) )
  {
    if ( v6 >= 0 )
    {
      v11 = 2;
      *((_DWORD *)v13 + 6) = v24[52];
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  if ( v6 < 0 )
  {
LABEL_14:
    v11 = 4;
    InetWakeRemovePortEntryIfPresent(v13);
    ExFreePoolWithTag(v13, 0);
    goto LABEL_16;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v18);
  InetSetInterfacePropertyAf(a2, (_DWORD)a3, 0, 19, 0, (__int64)v24, 216);
  ExFreePoolWithTag(v13, 0);
  v11 = 2;
LABEL_17:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
      v21 = **a3;
    else
      LOBYTE(v21) = 0;
    if ( a3 )
      v5 = *((_DWORD *)a3 + 2);
    McTemplateK0qhqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v19,
      v20,
      v11,
      __ROR2__(a1, 8),
      *(_WORD *)(a2 + 24),
      v5,
      v21);
  }
  return (unsigned int)v6;
}
