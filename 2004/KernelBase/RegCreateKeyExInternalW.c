/*
 * XREFs of RegCreateKeyExInternalW @ 0x18002B7F0
 * Callers:
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180017CDC (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegSetKeyValueW @ 0x180028CE0 (RegSetKeyValueW.c)
 *     RegCreateKeyExW @ 0x18002B790 (RegCreateKeyExW.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003BEC8 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E878 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180072348 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800784BC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     AddPackageToFamilyXref @ 0x180083EA0 (AddPackageToFamilyXref.c)
 *     DuplicateKey @ 0x180084CC4 (DuplicateKey.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180085778 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180086864 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180086AA8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800C6914 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800E1EF0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800E22EC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800E2434 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x1800E379C (_lambda_dd979fa21bdb19f317a3bfcbc979a129_--operator().c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800E59C8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x18002BAAC (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x18002EEB0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     MapSAToRpcSA @ 0x180066244 (MapSAToRpcSA.c)
 *     BaseRegCloseKeyInternal @ 0x18006B854 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071D0C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r14
  ULONG v13; // edi
  int inited; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  PVOID *v17; // rsi
  __int64 v18; // r15
  HKEY *v19; // r14
  __int64 v20; // rsi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r15
  char v28; // al
  unsigned int v29; // ecx
  ULONG v30; // [rsp+50h] [rbp-88h]
  int v31; // [rsp+58h] [rbp-80h] BYREF
  _BYTE *v32; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING v33; // [rsp+68h] [rbp-70h] BYREF
  _BYTE *v34; // [rsp+78h] [rbp-60h] BYREF
  __int64 v35; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v37[40]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v38; // [rsp+E0h] [rbp+8h] BYREF

  v38 = a1;
  v34 = 0LL;
  v35 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v12 = a8;
  if ( !a8 )
    return 1010LL;
  v13 = MapPredefinedHandleInternal(a1, &v38, &v34, &v35);
  v30 = v13;
  if ( v13 )
    goto LABEL_17;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
    goto LABEL_32;
  DestinationString.Length += 2;
  if ( a4 )
  {
    inited = RtlInitUnicodeStringEx(&v33, a4);
    if ( inited >= 0 )
    {
      v33.Length += 2;
      goto LABEL_11;
    }
LABEL_32:
    v13 = RtlNtStatusToDosError(inited);
    v30 = v13;
    goto LABEL_17;
  }
  *(_DWORD *)&v33.Length = 0;
  v33.Buffer = 0LL;
LABEL_11:
  v16 = a7;
  if ( !a7 )
  {
    v17 = 0LL;
    v32 = 0LL;
LABEL_13:
    v18 = v38;
    if ( (v38 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16, v15) )
      {
        v31 = 0;
        v27 = v18 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v26, v25)
          || (unsigned int)BaseRegGetVersion(v27, &v31)
          || (v28 = 1, v31 != 6) )
        {
          v28 = 0;
        }
        v29 = a6 & 0xFFFFFCFF;
        if ( v28 )
          v29 = a6;
        v13 = BaseRegCreateKey(v27, &DestinationString, &v33, a5, v29, v17, v12, a9);
        v30 = v13;
        if ( !v13 )
          *v12 |= 1uLL;
      }
    }
    else
    {
      v13 = LocalBaseRegCreateKey(v38, &DestinationString, &v33, a5, a6, v17, v12, a9, a10);
      v30 = v13;
    }
    if ( v17 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17[1]);
      v13 = v30;
    }
    goto LABEL_17;
  }
  v17 = (PVOID *)v37;
  v32 = v37;
  v13 = MapSAToRpcSA(a7, v37);
  v30 = v13;
  if ( !v13 )
    goto LABEL_13;
LABEL_17:
  v32 = v34;
  v19 = 0LL;
  if ( v34 )
    BaseRegCloseKeyInternal(&v32);
  v20 = v35;
  if ( v35 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v20 + 16);
      v24 = v23[1];
      if ( v20 != v24 || *(_QWORD *)v20 != *v23 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v24, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
      return v30;
    }
  }
  return v13;
}
