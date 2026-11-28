/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009427C (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C009485C (IppFindAddressOnInterfaceEx.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0095B34 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009644C (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C00BBC08 (IppFindAddressOnInterface.c)
 *     IppFindAddressInScopeEx @ 0x1C00BFA78 (IppFindAddressInScopeEx.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(char *a1, char *a2)
{
  char *v4; // rdi
  TABLE_SEARCH_RESULT v5; // esi
  char *v6; // rbx
  size_t v7; // r12
  TABLE_SEARCH_RESULT v8; // eax
  __int64 v9; // r8
  char *v11; // rdi
  size_t v12; // r12
  TABLE_SEARCH_RESULT v13; // eax
  char *v14; // rdi
  size_t v15; // r14
  char *v16; // rax
  char *v17; // rax
  char *v18; // rax
  PVOID NodeOrParent; // [rsp+20h] [rbp-20h] BYREF
  PVOID v20; // [rsp+28h] [rbp-18h] BYREF
  PVOID v21; // [rsp+30h] [rbp-10h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp+40h] BYREF
  TABLE_SEARCH_RESULT v23; // [rsp+90h] [rbp+50h] BYREF
  TABLE_SEARCH_RESULT v24; // [rsp+98h] [rbp+58h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a2) == 3 )
    return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  v4 = a1 + 600;
  v5 = TableInsertAsLeft;
  v6 = (char *)*((_QWORD *)a1 + 75);
  if ( *((_QWORD *)a1 + 76) )
  {
    if ( v6 == v4 )
    {
LABEL_13:
      v6 = 0LL;
      v8 = TableInsertAsLeft;
    }
    else
    {
      v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v6 + 136, a2, v7) )
      {
        v6 = *(char **)v6;
        if ( v6 == v4 )
          goto LABEL_13;
      }
      v8 = TableFoundNode;
      v4 = v6;
    }
    NodeOrParent = v4;
    SearchResult = v8;
  }
  else
  {
    v16 = (char *)RtlLookupElementGenericTableFullAvl(
                    *((PRTL_AVL_TABLE *)a1 + 75),
                    a2 - 104,
                    &NodeOrParent,
                    &SearchResult);
    if ( v16 )
      v6 = v16 - 32;
    else
      v6 = 0LL;
  }
  if ( v6 )
  {
    v9 = *((_QWORD *)v6 - 5);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    return (__int64)(v6 - 72);
  }
  v11 = a1 + 648;
  v6 = (char *)*((_QWORD *)a1 + 81);
  if ( *((_QWORD *)a1 + 82) )
  {
    if ( v6 == v11 )
    {
LABEL_19:
      v6 = 0LL;
      v13 = TableInsertAsLeft;
    }
    else
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v6 + 32, a2, v12) )
      {
        v6 = *(char **)v6;
        if ( v6 == v11 )
          goto LABEL_19;
      }
      v13 = TableFoundNode;
      v11 = v6;
    }
    v20 = v11;
    v23 = v13;
  }
  else
  {
    v17 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a1 + 81), a2, &v20, &v23);
    if ( v17 )
      v6 = v17 - 32;
    else
      v6 = 0LL;
  }
  if ( v6 )
    goto LABEL_29;
  v14 = a1 + 624;
  v6 = (char *)*((_QWORD *)a1 + 78);
  if ( *((_QWORD *)a1 + 79) )
  {
    if ( v6 == v14 )
    {
LABEL_24:
      v6 = 0LL;
    }
    else
    {
      v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v6 + 32, a2, v15) )
      {
        v6 = *(char **)v6;
        if ( v6 == v14 )
          goto LABEL_24;
      }
      v5 = TableFoundNode;
      v14 = v6;
    }
    v21 = v14;
    v24 = v5;
  }
  else
  {
    v18 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a1 + 78), a2, &v21, &v24);
    v6 = v18 ? v18 - 32 : 0LL;
  }
  if ( v6 )
  {
LABEL_29:
    CarAcquireCacheAwareReference(*((_QWORD *)v6 - 5), 1);
    return (__int64)(v6 - 72);
  }
  return 0LL;
}
