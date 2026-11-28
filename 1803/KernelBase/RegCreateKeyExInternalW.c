/*
 * XREFs of RegCreateKeyExInternalW @ 0x18002D740
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002940C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002CB7C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002CF08 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     RegCreateKeyExW @ 0x18002D6E0 (RegCreateKeyExW.c)
 *     RegSetKeyValueW @ 0x180057150 (RegSetKeyValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006124C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006AE78 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A91AC (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800C1308 (DuplicateKey.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800C6160 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C7FF0 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     AddPackageToFamilyXref @ 0x1800CAAE0 (AddPackageToFamilyXref.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800D1A94 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800D37F8 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800D3880 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x18002DA00 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     MapSAToRpcSA @ 0x180057C8C (MapSAToRpcSA.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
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
  _QWORD *v12; // r12
  ULONG v13; // edi
  int inited; // eax
  PVOID *v15; // rsi
  __int64 v16; // r15
  HANDLE v17; // rcx
  HKEY *v18; // r15
  __int64 v19; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // r15
  char v27; // al
  unsigned int v28; // ecx
  __int64 ClassesEnumTableAddressInternal; // rax
  ULONG v30; // [rsp+50h] [rbp-88h]
  _BYTE *v31; // [rsp+58h] [rbp-80h] BYREF
  int v32; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING v33; // [rsp+68h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-60h] BYREF
  __int64 v35; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v37[40]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v38; // [rsp+E0h] [rbp+8h] BYREF

  v38 = a1;
  Handle = 0LL;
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
  v13 = MapPredefinedHandleInternal(a1, &v38, &Handle, &v35);
  v30 = v13;
  if ( !v13 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited < 0 )
    {
      v13 = RtlNtStatusToDosError(inited);
      v30 = v13;
    }
    else
    {
      DestinationString.Length += 2;
      if ( a4 )
      {
        v25 = RtlInitUnicodeStringEx(&v33, a4);
        if ( v25 < 0 )
        {
          v13 = RtlNtStatusToDosError(v25);
          v30 = v13;
          goto LABEL_17;
        }
        v33.Length += 2;
      }
      else
      {
        *(_DWORD *)&v33.Length = 0;
        v33.Buffer = 0LL;
      }
      if ( !a7 )
      {
        v15 = 0LL;
        v31 = 0LL;
LABEL_13:
        v16 = v38;
        if ( (v38 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v32 = 0;
            v26 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
              || (unsigned int)BaseRegGetVersion(v26, &v32)
              || (v27 = 1, v32 != 6) )
            {
              v27 = 0;
            }
            v28 = a6 & 0xFFFFFCFF;
            if ( v27 )
              v28 = a6;
            v13 = BaseRegCreateKey(v26, &DestinationString, &v33, a5, v28, v15, v12, a9);
            v30 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v38, &DestinationString, &v33, a5, a6, v15, v12, a9, a10);
          v30 = v13;
        }
        if ( v15 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          v13 = v30;
        }
        goto LABEL_17;
      }
      v15 = (PVOID *)v37;
      v31 = v37;
      v13 = MapSAToRpcSA(a7, v37);
      v30 = v13;
      if ( !v13 )
        goto LABEL_13;
    }
  }
LABEL_17:
  v17 = Handle;
  v31 = Handle;
  v18 = 0LL;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&v31);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v31, 2LL);
        v17 = v31;
      }
      v24 = NtClose(v17);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        v31 = 0LL;
    }
  }
  v19 = v35;
  if ( v35 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v19 + 16);
      v23 = v22[1];
      if ( v19 != v23 || *(_QWORD *)v19 != *v22 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v23, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v30;
    }
  }
  return v13;
}
