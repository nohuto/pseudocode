/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C00B82A0
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C00B8040 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0095B34 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B84E4 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00B8578 (CreateBroadcastAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v3; // rdi
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 v9; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 v10; // [rsp+78h] [rbp+28h] BYREF
  int v11; // [rsp+80h] [rbp+30h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v1 = *(_BYTE **)(a1 + 48);
  AddressOnInterfaceUnderLock = *(_QWORD *)v1;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v11 = 0;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    AddressOnInterfaceUnderLock = *(_QWORD *)(v3 + 16);
    if ( *(_WORD *)(AddressOnInterfaceUnderLock + 4) == 2 )
    {
      PtGetKey(a1, &v12, &v10);
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v3 + 176))(
        v12,
        v10,
        &v8,
        &v9,
        0LL,
        0LL);
      LOBYTE(AddressOnInterfaceUnderLock) = v9;
      if ( v9 )
      {
        AddressOnInterfaceUnderLock = *(_QWORD *)(v3 + 16);
        if ( v9 != 8 * *(unsigned __int16 *)(AddressOnInterfaceUnderLock + 6) )
        {
          LOBYTE(v4) = v1[401] >> 7;
          CreateBroadcastAddress(v8, v9, 4, v4, (__int64)&v11);
          AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock((__int64)v1, (__int64)&v11);
          v6 = AddressOnInterfaceUnderLock;
          if ( AddressOnInterfaceUnderLock )
          {
            LOBYTE(v5) = 1;
            IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, v5);
            IppDereferenceLocalAddress(v6);
            LOBYTE(AddressOnInterfaceUnderLock) = IppMorphNeighborAtDpc(v1, &v11, 1LL);
          }
        }
      }
    }
  }
  return AddressOnInterfaceUnderLock;
}
