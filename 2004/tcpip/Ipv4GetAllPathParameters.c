/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C018C090
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0056BB4 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppFindInterfaceForThread @ 0x1C00915C8 (IppFindInterfaceForThread.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C009C54C (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C0151DB8 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C0156D34 (IppFillPathRod.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  _DWORD *v3; // rdi
  unsigned int v5; // ecx
  __int64 *InterfaceForThread; // rax
  _LIST_ENTRY *v8; // r14
  int v9; // edi
  _DWORD *v10; // r15
  __int64 AddressOnInterface; // rax
  _LIST_ENTRY *v12; // rbp
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  int v15; // ecx
  _DWORD *v16; // rcx
  bool v17; // zf
  _DWORD *Signature; // rcx
  unsigned int Blink; // edx
  ULONG_PTR v20; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v22; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_DWORD **)(a1 + 16);
  if ( v1 )
  {
    v5 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v5;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)Ipv4Global, 0LL, 1, (__int64)(v3 + 2));
    v8 = (_LIST_ENTRY *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v10 = (_DWORD *)*InterfaceForThread;
      if ( (!*v3 || *v3 == *v10)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (__int64)(v3 + 5)),
            (v12 = (_LIST_ENTRY *)AddressOnInterface) != 0LL) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId((__int64)v8, (__int64)(v3 + 4));
          Path = IppFindPath((__int64)v10, 0LL, v3 + 4, ScopeId, v8, v12);
          v15 = 0;
          v2 = Path;
          if ( !Path )
            v15 = -1073741275;
          v9 = v15;
        }
        else
        {
          v9 = -1073741275;
        }
        IppDereferenceLocalAddress((__int64)v12);
      }
      else
      {
        v9 = -1073741275;
      }
      IppDereferenceInterface(v8);
      if ( v9 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01F9240 + 3), (__int64 *)v2);
        v16 = *(_DWORD **)(a1 + 40);
        if ( v16 )
        {
          v16[1] = v2[6].Linkage.Flink != 0LL;
          *v16 = v2[5].Signature != 0;
        }
        *(_DWORD *)(a1 + 80) = 0;
        v17 = LODWORD(v2[3].Linkage.Blink) == 0;
        HIDWORD(v2[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v17 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v2[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
        {
          Signature = (_DWORD *)v2[6].Signature;
          if ( Signature )
          {
            Blink = (unsigned int)v2[6].Linkage.Blink;
            if ( Blink )
            {
              v20 = v2[6].Signature;
              if ( !LOBYTE(v2[3].Linkage.Flink) && !Signature[29] && Blink > Signature[30] )
              {
                --Signature[33];
                v20 = v2[6].Signature;
              }
              --*(_DWORD *)(v20 + 124);
              Signature = (_DWORD *)v2[6].Signature;
            }
            IppDereferenceRoute((__int64)Signature);
            v2[6].Signature = 0LL;
          }
          Flink = v2[7].Linkage.Flink;
          if ( Flink )
          {
            if ( LODWORD(Flink->Flink) == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)Flink);
            }
            else if ( LODWORD(Flink->Flink) == 1701736521 )
            {
              IppDereferenceNeighbor((__int64)Flink);
            }
            v2[7].Linkage.Flink = 0LL;
          }
          if ( v2->Linkage.Flink )
            IppDereferenceLocalAddress((__int64)v2->Linkage.Flink);
          v22 = v2[7].Linkage.Blink;
          if ( v22 )
            ExFreePoolWithTag(v22, 0x676E7049u);
          FsbFree(v2);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v9;
  }
}
