/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4
 * Callers:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008DEC0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A2C00 (IppFindAddressOnInterfaceEx.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C00CAFC8 (IppFindAddressOnInterface.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(char *a1, char *a2)
{
  char *v4; // rdi
  char *v5; // rbx
  size_t v6; // r15
  TABLE_SEARCH_RESULT v7; // eax
  __int64 v8; // r8
  __int64 result; // rax
  char *v10; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+8h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp+18h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2) == 3 )
    return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  v4 = a1 + 600;
  v5 = (char *)*((_QWORD *)a1 + 75);
  if ( *((_QWORD *)a1 + 76) )
  {
    if ( v5 == v4 )
    {
LABEL_14:
      v5 = 0LL;
      v7 = TableInsertAsLeft;
    }
    else
    {
      v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v5 + 144, a2, v6) )
      {
        v5 = *(char **)v5;
        if ( v5 == v4 )
          goto LABEL_14;
      }
      v7 = TableFoundNode;
      v4 = v5;
    }
    NodeOrParent = v4;
    SearchResult = v7;
  }
  else
  {
    v10 = (char *)RtlLookupElementGenericTableFullAvl(
                    *((PRTL_AVL_TABLE *)a1 + 75),
                    a2 - 112,
                    &NodeOrParent,
                    &SearchResult);
    if ( v10 )
      v5 = v10 - 32;
    else
      v5 = 0LL;
  }
  if ( v5 )
  {
    v8 = *((_QWORD *)v5 - 5);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    return (__int64)(v5 - 72);
  }
  else
  {
    result = IppFindAddressInAddressSetUnderLock(a1, a2, 4LL);
    if ( !result )
      return IppFindAddressInAddressSetUnderLock(a1, a2, 2LL);
  }
  return result;
}
