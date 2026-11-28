/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C0095C84
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C00958EC (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0095F2C (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C00BA4B8 (CreateBroadcastAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00C19B8 (IppFindAddressInScopeEx.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, int a2, __int64 InterfaceForThread)
{
  unsigned int *v3; // rdi
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v9; // r13
  const IN6_ADDR *v10; // rbp
  __int64 v11; // r8
  int v12; // edx
  unsigned __int8 v13; // r9
  __int64 AddressOnInterface; // rcx
  int v15; // r9d
  int v16; // eax
  __int64 v18; // rax
  unsigned __int8 v19; // cl
  unsigned int v20; // r15d
  unsigned int ScopeId; // eax
  __int64 v22; // r10
  unsigned int v23; // r9d
  char v24; // al
  __int64 AddressInScope; // rax
  unsigned __int8 v26; // al
  int v27; // r8d
  unsigned int v28; // ecx
  int v29; // ecx
  char v30; // dl
  char v31; // [rsp+A0h] [rbp+8h]
  int Buf2; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (unsigned int *)&IpDefaultLocalUnicastAddressRw;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v10 = (const IN6_ADDR *)(v4 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 160))(v4 + 8) != 1 )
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
    v31 = 0;
  }
  else
  {
    LOBYTE(v11) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v9, 0LL, v11, v4);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v31 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v4 + 8);
  v16 = *(_DWORD *)(a1 + 48);
  if ( AddressOnInterface )
  {
    if ( v16 != 1 && *(_DWORD *)(AddressOnInterface + 24) == a2 )
    {
      if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
      {
        v5 = -1073741790;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_48:
    IppDereferenceLocalAddress(AddressOnInterface);
    v5 = -1073741270;
    goto LABEL_20;
  }
  if ( (unsigned int)(v16 - 1) > 1 )
    goto LABEL_49;
  Buf2 = 0;
  if ( a2 == 1 )
  {
    v18 = *(_QWORD *)(v9 + 16);
    if ( *(_WORD *)(v18 + 4) == 2 )
    {
      v19 = *((_BYTE *)v3 + 16);
      if ( v19 != 0xFF )
      {
        v20 = *(unsigned __int16 *)(v18 + 6);
        if ( v19 != 8 * v20 )
        {
          LOBYTE(v15) = *(_BYTE *)(InterfaceForThread + 401) >> 7;
          CreateBroadcastAddress((_DWORD)v10, v19, 4, v15, (__int64)&Buf2);
          if ( !memcmp(v10, &Buf2, v20) )
            goto LABEL_49;
        }
      }
    }
  }
  ScopeId = IppGetScopeId((_DWORD *)InterfaceForThread, (__int64)v10);
  v22 = *(_QWORD *)InterfaceForThread;
  v23 = ScopeId;
  v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)InterfaceForThread + 40LL) + 28LL) == 23
      ? IN6_IS_ADDR_LOOPBACK(v10)
      : v10->u.Byte[0] == 127;
  if ( v24 && (v23 & 0xFFFFFFF) != *(_DWORD *)(v22 + 28) )
  {
LABEL_49:
    v5 = -1073741811;
    goto LABEL_20;
  }
  AddressInScope = IppFindAddressInScopeEx(v22, v23, v10);
  if ( AddressInScope )
  {
    AddressOnInterface = AddressInScope;
    goto LABEL_48;
  }
  v26 = *((_BYTE *)v3 + 16);
  if ( v26 == 0xFF )
    v27 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  else
    v27 = v26;
  v28 = v3[2];
  if ( v28 == 16 )
    LOBYTE(v29) = 17;
  else
    v29 = v3[3] | (16 * v28);
  v30 = 0;
  if ( *((_BYTE *)v3 + 25) != 0xFF )
    v30 = *((_BYTE *)v3 + 25);
  AddressOnInterface = IppCreateLocalAddress(v9, (_DWORD)v10, a2, InterfaceForThread, v29, *v3, v3[1], v27, 0LL, 1, v30);
  if ( !AddressOnInterface )
  {
    v5 = -1073741670;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v31 )
    IppDereferenceInterface((PVOID)InterfaceForThread);
  return v5;
}
