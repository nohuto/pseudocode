/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C00CA720
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterface @ 0x1C00CAFC8 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C00CB06C (IppFillPathRod.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rdi
  __int64 v3; // rbx
  volatile signed __int32 *InterfaceForThread; // rax
  _LIST_ENTRY *v6; // r14
  _DWORD *v7; // r15
  __int64 AddressOnInterface; // rax
  _LIST_ENTRY *v9; // rbp
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  int v12; // ecx
  int v13; // ebx
  _DWORD *v14; // rcx
  bool v15; // zf
  unsigned int v17; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v17 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v17;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)Ipv4Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v6 = (_LIST_ENTRY *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v7 = *(_DWORD **)InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v7)
        && (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, v3 + 20),
            (v9 = (_LIST_ENTRY *)AddressOnInterface) != 0LL) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId(v6, v3 + 16);
          Path = IppFindPath((__int64)v7, 0LL, (const void *)(v3 + 16), ScopeId, v6, v9);
          v12 = 0;
          v2 = Path;
          if ( !Path )
            v12 = -1073741275;
          v13 = v12;
        }
        else
        {
          v13 = -1073741275;
        }
        IppDereferenceLocalAddress((__int64)v9);
      }
      else
      {
        v13 = -1073741275;
      }
      IppDereferenceInterface(v6);
      if ( v13 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01F8AE0 + 3));
        v14 = *(_DWORD **)(a1 + 40);
        if ( v14 )
        {
          v14[1] = v2[6].Linkage.Flink != 0LL;
          *v14 = v2[5].Signature != 0;
        }
        *(_DWORD *)(a1 + 80) = 0;
        v15 = LODWORD(v2[3].Linkage.Blink) == 0;
        HIDWORD(v2[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v15 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v2[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
        {
          IppCleanupPathForReuse(v2);
          FsbFree(v2);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v13;
  }
}
