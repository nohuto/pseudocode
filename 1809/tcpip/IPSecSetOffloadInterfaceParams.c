/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x1C00B5E78
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00B58A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C019F820 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x1C024281C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPSecRefNlInterface @ 0x1C00B6018 (IPSecRefNlInterface.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C00B60D0 (IPsecItomModifyFlagsAtomic.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00B6100 (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C00B612C (IPSecCapabilityHasIPsecOffloadV1.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IPSecDeRefNlInterface @ 0x1C019F7B0 (IPSecDeRefNlInterface.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C019FB70 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C019FB9C (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C019FBC0 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  int v10; // ebx
  unsigned int v13; // r10d
  _DWORD *v14; // r11
  _BYTE *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r11
  __int64 v18; // r8
  __int64 v19; // r11
  _QWORD *v20; // r10
  int v21; // eax
  __int64 v22; // r9
  unsigned int v23; // r10d
  unsigned int v24; // r10d
  unsigned int v25; // r10d
  unsigned int v26; // r10d
  unsigned int v27; // r10d
  __int64 v28; // r10
  _OWORD *v29; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v10 = gIPSecIfdbEpoch;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v10;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  if ( (*(_DWORD *)(a9 + 192) & 1) != 0 )
  {
    v21 = *(_DWORD *)(a9 + 64);
    v22 = a9 + 72;
    if ( v21 == 1 )
    {
      if ( !(unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a9 + 72) )
        goto LABEL_4;
      _InterlockedAdd(&dword_1C0202C44, v23);
      _InterlockedAdd(&dword_1C0202C48, v23);
      v21 = *(_DWORD *)(a9 + 64);
    }
    if ( v21 == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(v22) )
    {
      _InterlockedAdd(&dword_1C0202C44, v24);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedAdd(&dword_1C0202C48, v25);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedAdd(&dword_1C0202C4C, v26);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v27);
    }
  }
LABEL_4:
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    _InterlockedAdd(&dword_1C0202C44, 1u);
    _InterlockedAdd(&dword_1C0202C48, 1u);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    _InterlockedAdd(&dword_1C0202C44, 1u);
    if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C0202C48, 1u);
    if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C0202C4C, 1u);
    if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
      _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, 1u);
  }
  v15 = 0LL;
  if ( (*v14 & 1) != 0 )
  {
    if ( *(_DWORD *)(a9 + 64) == 1 )
    {
      if ( a9 == -72 )
        goto LABEL_7;
      if ( *(_DWORD *)(a9 + 84) )
        goto LABEL_50;
    }
    else
    {
      if ( *(_DWORD *)(a9 + 64) != 2 )
        goto LABEL_7;
      v15 = (_BYTE *)(a9 + 72);
    }
    if ( !v15 || !v15[5] )
      goto LABEL_7;
LABEL_50:
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v13);
  }
LABEL_7:
  if ( a3 && *(_DWORD *)(a3 + 12) || a4 && *(_BYTE *)(a4 + 5) )
    _InterlockedAdd(&gIPSecNumV4OptionsIf, 1u);
  if ( v15 && v15[4] && v15[6] )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v13);
  if ( a4 && *(_BYTE *)(a4 + 4) && *(_BYTE *)(a4 + 6) )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, 1u);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    LOBYTE(v16) = 1;
    IPsecItomModifyFlagsAtomic(v17, 1LL, v16);
    *(_DWORD *)(a9 + 64) = 1;
    *(_OWORD *)v28 = *(_OWORD *)a3;
    *(_QWORD *)(v28 + 16) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v28 + 24) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v18) = 1;
    IPsecItomModifyFlagsAtomic(v19, 1LL, v18);
    *(_DWORD *)(a9 + 64) = 2;
    *v29 = *(_OWORD *)a4;
    v29[1] = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v19, 1LL, 0LL);
    *v20 = 0LL;
    v20[1] = 0LL;
    v20[2] = 0LL;
    *((_DWORD *)v20 + 6) = 0;
    memset(v20, 0, 0x20uLL);
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
      IPSecRefNlInterface(a8);
    if ( *(_QWORD *)(a9 + 56) )
    {
      IPSecDeRefNlInterface();
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
      *(_QWORD *)(a9 + 56) = a8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
