/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier @ 0x1C008ECC0
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 * Callees:
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r13
  KSPIN_LOCK *v4; // r15
  unsigned int v8; // edi
  _QWORD **v9; // rsi
  _QWORD *v10; // r14
  size_t v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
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
    v12 = FsbAllocate(*(_QWORD *)(v3 + 20120));
    if ( v12 )
    {
      *(_QWORD *)(v12 + 12) = 0LL;
      *(_QWORD *)(v12 + 20) = 0LL;
      *(_DWORD *)(v12 + 28) = 0;
      *(_QWORD *)(v12 + 32) = 1LL;
      *(_QWORD *)v12 = v12 + 40;
      *(_DWORD *)(v12 + 8) = a3;
      memmove((void *)(v12 + 40), a2, Size);
      v14 = *(_QWORD **)(a1 + 696);
      v15 = (_QWORD *)(v12 + 16);
      if ( (_QWORD **)*v14 != v9 )
        __fastfail(3u);
      *v15 = v9;
      *(_QWORD *)(v12 + 24) = v14;
      *v14 = v15;
      *(_QWORD *)(a1 + 696) = v15;
      ++*(_DWORD *)(a1 + 704);
    }
    else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"address identifier (IPNG)");
    }
  }
  else
  {
    while ( 1 )
    {
      v12 = (__int64)(v10 - 2);
      if ( !memcmp((const void *)*(v10 - 2), a2, v11) && *(_DWORD *)(v12 + 8) == a3 )
        break;
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
        goto LABEL_7;
      v11 = Size;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 32));
  }
  KeReleaseSpinLock(v4, NewIrql);
  return v12;
}
