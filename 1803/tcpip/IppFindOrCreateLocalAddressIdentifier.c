/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier @ 0x1C0082604
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r13
  KSPIN_LOCK *v4; // r15
  unsigned int v8; // edi
  _QWORD **v9; // rsi
  _QWORD *v10; // r14
  size_t v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]
  size_t Size; // [rsp+78h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 40);
  v4 = (KSPIN_LOCK *)(a1 + 680);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v9 = (_QWORD **)(a1 + 688);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 680));
  v10 = *v9;
  v11 = v8;
  Size = v8;
  if ( *v9 == v9 )
  {
LABEL_7:
    v13 = (_QWORD *)FsbAllocate(*(_QWORD *)(v3 + 18024));
    v12 = v13;
    if ( v13 )
    {
      memset(v13, 0, 0x28uLL);
      *v12 = v12 + 5;
      *((_DWORD *)v12 + 2) = a3;
      *((_DWORD *)v12 + 8) = 1;
      memmove(v12 + 5, a2, Size);
      v15 = *(_QWORD **)(a1 + 696);
      v16 = v12 + 2;
      if ( (_QWORD **)*v15 != v9 )
        __fastfail(3u);
      *v16 = v9;
      v12[3] = v15;
      *v15 = v16;
      *(_QWORD *)(a1 + 696) = v16;
      ++*(_DWORD *)(a1 + 704);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"address identifier (IPNG)");
    }
  }
  else
  {
    while ( 1 )
    {
      v12 = v10 - 2;
      if ( !memcmp((const void *)*(v10 - 2), a2, v11) && *((_DWORD *)v12 + 2) == a3 )
        break;
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
        goto LABEL_7;
      v11 = Size;
    }
    _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
  }
  KeReleaseSpinLock(v4, NewIrql);
  return v12;
}
