/*
 * XREFs of InetWakeAcquirePortAf @ 0x1C0091E08
 * Callers:
 *     InetWakeAcquirePort @ 0x1C0091DA8 (InetWakeAcquirePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0092014 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x1C0092078 (InetWakeLookupPort.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qhqqq @ 0x1C01C0984 (McTemplateK0qhqqq.c)
 */

__int64 __fastcall InetWakeAcquirePortAf(unsigned __int16 a1, __int64 a2, int **a3, __int64 a4)
{
  int v5; // edi
  int v6; // r12d
  __int64 v10; // rax
  _WORD *PoolWithTag; // rax
  _WORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  KIRQL v17; // al
  bool v18; // zf
  _QWORD *v19; // rax
  int v20; // esi
  PVOID *v21; // rcx
  int v22; // edx
  int v23; // r8d
  _QWORD *v25; // rcx
  PVOID *v26; // rax
  int v27; // ecx
  KIRQL NewIrql; // [rsp+40h] [rbp-148h]
  _DWORD v29[56]; // [rsp+50h] [rbp-138h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v10 = InetWakeLookupPort(a1, a2, a3, a4);
  if ( v10 )
  {
    ++*(_DWORD *)(v10 + 16);
    v20 = 0;
    goto LABEL_10;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x50576E49u);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v20 = 3;
    v6 = -1073741801;
    goto LABEL_10;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  v13 = (_QWORD *)(a4 + 16);
  v12[12] = a1;
  *((_QWORD *)v12 + 4) = a2;
  *((_DWORD *)v12 + 4) = 1;
  *((_QWORD *)v12 + 5) = a3;
  v14 = *(_QWORD *)(a4 + 16);
  if ( *(_QWORD *)(v14 + 8) != a4 + 16 )
    goto LABEL_14;
  *((_QWORD *)v12 + 1) = v13;
  *(_QWORD *)v12 = v14;
  *(_QWORD *)(v14 + 8) = v12;
  *v13 = v12;
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 32), 8);
  v16 = (unsigned __int16)__ROR2__(a1, 8);
  if ( v16 >= v15 && v16 <= *(unsigned __int16 *)(a4 + 34) - 1 + v15 )
  {
    v20 = 1;
    goto LABEL_10;
  }
  ++*((_DWORD *)v12 + 4);
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
  memset(v29, 0, 0xD8uLL);
  v29[10] = *(_DWORD *)(a4 + 8);
  v29[50] = 3;
  LOWORD(v29[9]) = a1;
  v6 = InetSetInterfacePropertyAf(a2, (_DWORD)a3, 0, 18, 0, (__int64)v29, 216);
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v18 = (*((_DWORD *)v12 + 4))-- == 1;
  NewIrql = v17;
  if ( v18 )
  {
    if ( v6 < 0 )
      goto LABEL_7;
    KeReleaseSpinLock((PKSPIN_LOCK)a4, v17);
    InetSetInterfacePropertyAf(a2, (_DWORD)a3, 0, 19, 0, (__int64)v29, 216);
    v25 = *(_QWORD **)v12;
    if ( *(_WORD **)(*(_QWORD *)v12 + 8LL) == v12 )
    {
      v26 = (PVOID *)*((_QWORD *)v12 + 1);
      if ( *v26 == v12 )
      {
        *v26 = v25;
        v25[1] = v26;
        ExFreePoolWithTag(v12, 0);
        v20 = 2;
        goto LABEL_11;
      }
    }
LABEL_14:
    __fastfail(3u);
  }
  if ( v6 >= 0 )
  {
    v20 = 2;
    *((_DWORD *)v12 + 5) = v29[52];
    goto LABEL_10;
  }
LABEL_7:
  v19 = *(_QWORD **)v12;
  v20 = 4;
  if ( *(_WORD **)(*(_QWORD *)v12 + 8LL) != v12 )
    goto LABEL_14;
  v21 = (PVOID *)*((_QWORD *)v12 + 1);
  if ( *v21 != v12 )
    goto LABEL_14;
  *v21 = v19;
  v19[1] = v21;
  ExFreePoolWithTag(v12, 0);
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)a4, NewIrql);
LABEL_11:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
  {
    if ( a3 )
      v27 = **a3;
    else
      LOBYTE(v27) = 0;
    if ( a3 )
      v5 = *((_DWORD *)a3 + 2);
    McTemplateK0qhqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v22,
      v23,
      v20,
      __ROR2__(a1, 8),
      *(_WORD *)(a2 + 24),
      v5,
      v27);
  }
  return (unsigned int)v6;
}
