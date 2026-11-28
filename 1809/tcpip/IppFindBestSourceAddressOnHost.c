/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x1C0061EFC
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x1C0061158 (IppFindSourceAtDpcHelper.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppLookupPrefixPolicy @ 0x1C00668C8 (IppLookupPrefixPolicy.c)
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, void *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // r9
  unsigned int v7; // ebp
  __int64 (__fastcall *v8)(void *); // rax
  _QWORD *v9; // r14
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  int v14; // r8d
  int v15; // eax
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v17; // rdi
  __int64 v18; // rbx
  int updated; // ebp
  __int64 v21; // rcx
  size_t Size; // [rsp+38h] [rbp-80h]
  int v23; // [rsp+50h] [rbp-68h] BYREF
  int v24; // [rsp+54h] [rbp-64h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-60h]
  int v26[2]; // [rsp+60h] [rbp-58h] BYREF
  char v27[4]; // [rsp+68h] [rbp-50h] BYREF
  int v28; // [rsp+6Ch] [rbp-4Ch]
  __int64 v29; // [rsp+70h] [rbp-48h]
  int v31; // [rsp+D8h] [rbp+20h]

  v3 = *a1;
  v29 = v3;
  v6 = *(_QWORD *)(v3 + 40);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  *(_QWORD *)v26 = 0LL;
  v24 = 0;
  v23 = 0;
  v8 = *(__int64 (__fastcall **)(void *))(v6 + 160);
  v25 = v7;
  v31 = v8(a2);
  IppLookupPrefixPolicy(a2, v7, v27);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v3 + 144));
  v9 = *(_QWORD **)(v3 + 160);
  if ( v9 != (_QWORD *)(v3 + 160) )
  {
    while ( 1 )
    {
      v10 = v9 - 21;
      v11 = *(_QWORD *)(**(_QWORD **)(a3 + 8) + 40LL);
      if ( *(_QWORD *)(*(v9 - 21) + 40LL) == v11 )
      {
        v12 = (*(__int64 (__fastcall **)(void *))(v11 + 160))(a2);
        v13 = *(_QWORD *)(a3 + 8);
        if ( v12 <= 1 )
          v14 = *(_DWORD *)(v13 + 8);
        else
          v14 = v12 < 14 ? *(_DWORD *)(v13 + 4LL * (v12 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v13;
        if ( v12 <= 1 )
          v15 = *((_DWORD *)v10 + 2);
        else
          v15 = v12 < 14 ? *((_DWORD *)v10 + v12 + 192) & 0xFFFFFFF : *(_DWORD *)*v10;
        if ( v15 == v14 && (v10 == (_QWORD *)v13 || (v10[50] & 0x30) != 0) )
        {
          RtlAcquireReadLockAtDpcLevel(v10 + 48);
          BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v9 - 21, a2, a3);
          _InterlockedDecrement((volatile signed __int32 *)v10 + 98);
          v17 = BestSourceAddressOnInterfaceUnderLock;
          if ( BestSourceAddressOnInterfaceUnderLock )
            break;
        }
      }
LABEL_19:
      v9 = (_QWORD *)*v9;
      if ( v9 == (_QWORD *)(v3 + 160) )
      {
LABEL_16:
        v3 = v29;
        goto LABEL_17;
      }
    }
    v18 = *(_QWORD *)v26;
    LODWORD(Size) = v7;
    updated = IppUpdateBestSourceAddress(
                BestSourceAddressOnInterfaceUnderLock,
                (int)v26,
                (int)&v24,
                (int)&v23,
                a2,
                v31,
                v28,
                Size,
                (__int64)a1,
                a3);
    if ( *(_QWORD *)v26 == v17 )
    {
      if ( !v18 )
      {
LABEL_15:
        if ( updated == 1 )
          goto LABEL_16;
        v7 = v25;
        goto LABEL_19;
      }
      v21 = v18;
    }
    else
    {
      v21 = v17;
    }
    IppDereferenceLocalAddress(v21);
    goto LABEL_15;
  }
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
  return *(_QWORD *)v26;
}
