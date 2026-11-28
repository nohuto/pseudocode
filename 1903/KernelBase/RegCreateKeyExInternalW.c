/*
 * XREFs of RegCreateKeyExInternalW @ 0x18002ED60
 * Callers:
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18000558C (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800068C4 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C54 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180027878 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegCreateKeyExW @ 0x18002ED00 (RegCreateKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006A62C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegSetKeyValueW @ 0x18006E1A0 (RegSetKeyValueW.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007828C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800BF224 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800D58D0 (DuplicateKey.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DCA14 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800E5C30 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 * Callees:
 *     MapSAToRpcSA @ 0x18000E310 (MapSAToRpcSA.c)
 *     LocalBaseRegCreateKey @ 0x18002EFE0 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D2B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x1800708E4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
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
  unsigned int v13; // edi
  int inited; // eax
  PVOID *v15; // rsi
  __int64 v16; // r15
  HKEY *v17; // r14
  __int64 v18; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // r15
  char v24; // al
  unsigned int v25; // ecx
  unsigned int v26; // [rsp+50h] [rbp-88h]
  int v27; // [rsp+58h] [rbp-80h] BYREF
  _BYTE *v28; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING v29; // [rsp+68h] [rbp-70h] BYREF
  _BYTE *v30; // [rsp+78h] [rbp-60h] BYREF
  __int64 v31; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v33[40]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v34; // [rsp+E0h] [rbp+8h] BYREF

  v34 = a1;
  v30 = 0LL;
  v31 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v12 = a8;
  if ( !a8 )
    return 1010LL;
  v13 = MapPredefinedHandleInternal(a1, &v34, &v30, &v31);
  v26 = v13;
  if ( v13 )
    goto LABEL_17;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
    goto LABEL_31;
  DestinationString.Length += 2;
  if ( a4 )
  {
    inited = RtlInitUnicodeStringEx(&v29, a4);
    if ( inited >= 0 )
    {
      v29.Length += 2;
      goto LABEL_11;
    }
LABEL_31:
    v13 = RtlNtStatusToDosError(inited);
    v26 = v13;
    goto LABEL_17;
  }
  *(_DWORD *)&v29.Length = 0;
  v29.Buffer = 0LL;
LABEL_11:
  if ( !a7 )
  {
    v15 = 0LL;
    v28 = 0LL;
LABEL_13:
    v16 = v34;
    if ( (v34 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        v27 = 0;
        v23 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
          || (unsigned int)BaseRegGetVersion(v23, &v27)
          || (v24 = 1, v27 != 6) )
        {
          v24 = 0;
        }
        v25 = a6 & 0xFFFFFCFF;
        if ( v24 )
          v25 = a6;
        v13 = BaseRegCreateKey(v23, &DestinationString, &v29, a5, v25, v15, v12, a9);
        v26 = v13;
        if ( !v13 )
          *v12 |= 1uLL;
      }
    }
    else
    {
      v13 = LocalBaseRegCreateKey(v34, &DestinationString, &v29, a5, a6, v15, v12, a9, a10);
      v26 = v13;
    }
    if ( v15 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
      v13 = v26;
    }
    goto LABEL_17;
  }
  v15 = (PVOID *)v33;
  v28 = v33;
  v13 = MapSAToRpcSA(a7, (__int64)v33);
  v26 = v13;
  if ( !v13 )
    goto LABEL_13;
LABEL_17:
  v28 = v30;
  v17 = 0LL;
  if ( v30 )
    BaseRegCloseKeyInternal(&v28);
  v18 = v31;
  if ( v31 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v18 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v18 + 16);
      v22 = v21[1];
      if ( v18 != v22 || *(_QWORD *)v18 != *v21 )
      {
        v17 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v22, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v17 )
    {
      RegCloseKey(*v17);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      return v26;
    }
  }
  return v13;
}
