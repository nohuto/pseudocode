/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C017D470
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppFindAddressOnInterface @ 0x1C01492EC (IppFindAddressOnInterface.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFillPathRod @ 0x1C014D76C (IppFillPathRod.c)
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned int v5; // ecx
  __int64 *InterfaceForThread; // rax
  unsigned int *v8; // r14
  int v9; // ebx
  _DWORD *v10; // r15
  __int64 AddressOnInterface; // rax
  __int64 v12; // rbp
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  int v15; // ecx
  _DWORD *v16; // rcx
  bool v17; // zf

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v5 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v5;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v8 = (unsigned int *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v10 = (_DWORD *)*InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v10)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v3 + 20)),
            (v12 = AddressOnInterface) != 0) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId(v8, v3 + 16);
          Path = IppFindPath((__int64)v10, 0LL, v3 + 16, ScopeId, (__int64)v8, v12);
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
        IppDereferenceLocalAddress(v12);
      }
      else
      {
        v9 = -1073741275;
      }
      IppDereferenceInterface(v8);
      if ( v9 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01DC260 + 3), v2);
        v16 = *(_DWORD **)(a1 + 40);
        if ( v16 )
        {
          v16[1] = *(_QWORD *)(v2 + 200) != 0LL;
          *v16 = *(_QWORD *)(v2 + 192) != 0LL;
        }
        *(_DWORD *)(a1 + 80) = 0;
        v17 = *(_DWORD *)(v2 + 136) == 0;
        *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v17 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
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
    return (unsigned int)v9;
  }
}
