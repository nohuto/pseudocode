/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C014D498
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C014D6D0 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppMorphNeighborAtDpc @ 0x1C01582B4 (IppMorphNeighborAtDpc.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     CreateBroadcastAddress @ 0x1C015D584 (CreateBroadcastAddress.c)
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  char *v1; // rdi
  __int64 v2; // rbx
  int v3; // r9d
  __int64 AddressOnInterface; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v8; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v9; // [rsp+78h] [rbp+10h] BYREF
  char v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  v1 = *(char **)(a1 + 48);
  v2 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( !*(_QWORD *)(a1 + 144) && *(_WORD *)(*(_QWORD *)(v2 + 16) + 4LL) == 2 )
  {
    PtGetKey(a1, &v11, &v9);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned __int8 *, _QWORD, _QWORD))(v2 + 192))(
      v11,
      v9,
      v7,
      &v8,
      0LL,
      0LL);
    if ( v8 )
    {
      if ( v8 != 8 * *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL) )
      {
        LOBYTE(v3) = (unsigned __int8)v1[401] >> 7;
        CreateBroadcastAddress(v7[0], v8, 4, v3, (__int64)&v10);
        AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v1, &v10);
        v6 = AddressOnInterface;
        if ( AddressOnInterface )
        {
          if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
          {
            IppDereferenceLocalAddress(AddressOnInterface);
            v6 = 0LL;
          }
          if ( v6 )
          {
            LOBYTE(v5) = 1;
            IppRemoveLocalAddressUnderLock(v6, v5);
            IppDereferenceLocalAddress(v6);
            IppMorphNeighborAtDpc(v1, &v10, 1LL);
          }
        }
      }
    }
  }
}
