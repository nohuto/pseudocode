/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C008C97C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008CE1C (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppFindAddressInScopeEx @ 0x1C015AA0C (IppFindAddressInScopeEx.c)
 *     CreateBroadcastAddress @ 0x1C015D584 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(
        __int64 a1,
        int a2,
        volatile signed __int32 *InterfaceForThread)
{
  unsigned int *v3; // rdi
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // rbp
  const IN6_ADDR *v10; // r12
  __int64 v11; // r8
  int v12; // edx
  unsigned __int8 v13; // r9
  __int64 AddressOnInterface; // rcx
  int v15; // r9d
  int v16; // eax
  __int64 v18; // rax
  unsigned __int8 v19; // cl
  unsigned int v20; // r15d
  unsigned int v21; // r9d
  __int64 v22; // r10
  __int64 AddressInScope; // rax
  unsigned __int8 v24; // al
  int v25; // edx
  unsigned int v26; // ecx
  int v27; // ecx
  char v28; // r8
  char v29; // [rsp+A0h] [rbp+8h]
  char Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v10 = (const IN6_ADDR *)(v4 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 176))(v4 + 8) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v3 = *(unsigned int **)(a1 + 32);
    if ( v3[1] < *v3 )
      return 3221225485LL;
    v11 = v3[3];
    v12 = v3[2];
    if ( (v12 != 16) != ((_DWORD)v11 != 16) )
      return 3221225485LL;
    if ( v12 > 16 )
      return 3221225485LL;
    if ( (int)v11 > 16 )
      return 3221225485LL;
    v13 = *((_BYTE *)v3 + 16);
    if ( v13 != 0xFF && v13 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL) )
      return 3221225485LL;
    if ( v12 == 4 && (_DWORD)v11 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v29 = 0;
  }
  else
  {
    LOBYTE(v11) = 1;
    InterfaceForThread = (volatile signed __int32 *)IppFindInterfaceForThread(v9, 0LL, v11, v4);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v29 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v4 + 8);
  v16 = *(_DWORD *)(a1 + 48);
  if ( !AddressOnInterface )
  {
    if ( (unsigned int)(v16 - 1) > 1
      || a2 == 1
      && (v18 = *(_QWORD *)(v9 + 16), *(_WORD *)(v18 + 4) == 2)
      && (v19 = *((_BYTE *)v3 + 16), v19 != 0xFF)
      && (v20 = *(unsigned __int16 *)(v18 + 6), v19 != 8 * v20)
      && (LOBYTE(v15) = *((_BYTE *)InterfaceForThread + 401) >> 7,
          CreateBroadcastAddress((_DWORD)v10, v19, 4, v15, (__int64)&Buf2),
          !memcmp(v10, &Buf2, v20))
      || (IppGetScopeId(InterfaceForThread, v10),
          INET_IS_ADDR_LOOPBACK(*(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL), v10))
      && (v21 & 0xFFFFFFF) != *(_DWORD *)(v22 + 28) )
    {
      v5 = -1073741811;
      goto LABEL_20;
    }
    AddressInScope = IppFindAddressInScopeEx(v22, v21, v10);
    if ( !AddressInScope )
    {
      v24 = *((_BYTE *)v3 + 16);
      if ( v24 == 0xFF )
        v25 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      else
        v25 = v24;
      v26 = v3[2];
      if ( v26 == 16 )
        LOBYTE(v27) = 17;
      else
        v27 = v3[3] | (16 * v26);
      v28 = 0;
      if ( *((_BYTE *)v3 + 25) != 0xFF )
        v28 = *((_BYTE *)v3 + 25);
      AddressOnInterface = IppCreateLocalAddress(v9, v10, a2, InterfaceForThread, v27, *v3, v3[1], v25, 0LL, 1, v28);
      if ( !AddressOnInterface )
      {
        v5 = -1073741670;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    AddressOnInterface = AddressInScope;
LABEL_30:
    IppDereferenceLocalAddress(AddressOnInterface);
    v5 = -1073741270;
    goto LABEL_20;
  }
  if ( v16 == 1 || *(_DWORD *)(AddressOnInterface + 24) != a2 )
    goto LABEL_30;
  if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
  {
    v5 = -1073741790;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v29 )
    IppDereferenceInterface((PVOID)InterfaceForThread);
  return v5;
}
