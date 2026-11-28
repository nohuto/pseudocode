/*
 * XREFs of RegQueryValueExA @ 0x18002F4C0
 * Callers:
 *     QueryValueInternalA @ 0x180054DCC (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x18005528C (NullTerminateRegExpandSzString.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180030F40 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  WCHAR *Heap; // r12
  CHAR *v8; // r14
  LPDWORD v9; // rsi
  ULONG v10; // edi
  int inited; // eax
  unsigned int v12; // r15d
  DWORD v13; // eax
  unsigned __int64 v14; // r13
  ULONG v15; // r13d
  unsigned __int64 v16; // rdi
  int v17; // eax
  void *v18; // rcx
  HKEY *v19; // r14
  __int64 v20; // rsi
  __int64 ClassesEnumTableAddressInternal; // rax
  int v23; // eax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  LSTATUS v27; // [rsp+30h] [rbp-88h]
  DWORD v28; // [rsp+34h] [rbp-84h] BYREF
  int v29; // [rsp+38h] [rbp-80h] BYREF
  ULONG BytesInMultiByteString[4]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG UnicodeSize; // [rsp+4Ch] [rbp-6Ch]
  ULONG ResultSize; // [rsp+50h] [rbp-68h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-60h] BYREF
  void *v34; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HKEY v37; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v39; // [rsp+D8h] [rbp+20h]

  v39 = lpType;
  v37 = hKey;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v28 = 0;
  Heap = 0LL;
  BytesInMultiByteString[2] = 0;
  *(_QWORD *)BytesInMultiByteString = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &v37, &v34, &v35);
  v27 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        v12 = v10 + 2;
        UnicodeString.Length += v10 + 2;
        if ( v9 )
          v13 = *v9;
        else
          v13 = 0;
        LODWORD(Size) = v13;
        v29 = 0;
        v14 = (unsigned __int64)v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v28, v8, &Size, &v29);
            v27 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
            {
LABEL_57:
              v10 = 13;
              v27 = 13;
              goto LABEL_36;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(v37, &UnicodeString, &v28, v8, &Size, &v29);
          v27 = v10;
        }
        if ( v10 && v10 != 234 || !v8 && !v9 || v28 - 1 > 1 && v28 != 7 )
        {
LABEL_32:
          if ( v39 )
            *v39 = v28;
          if ( v9 )
            *v9 = Size;
          goto LABEL_36;
        }
        UnicodeSize = Size;
        if ( v9 )
          v15 = *v9;
        else
          v15 = 0;
        BytesInMultiByteString[3] = v15;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        *(_QWORD *)&BytesInMultiByteString[1] = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v27 = 8;
LABEL_30:
          LODWORD(Size) = BytesInMultiByteString[0];
          if ( v8 && *v9 > BytesInMultiByteString[0] && BytesInMultiByteString[0] && v8[BytesInMultiByteString[0] - 1] )
            v8[BytesInMultiByteString[0]] = 0;
          goto LABEL_32;
        }
        v29 = 0;
        v16 = (unsigned __int64)v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v28, Heap, &Size, &v29);
            v27 = v10;
          }
          else
          {
            v10 = v27;
          }
        }
        else
        {
          UnicodeString.Length += v12;
          v10 = LocalBaseRegQueryValue(v37, &UnicodeString, &v28, Heap, &Size, &v29);
          v27 = v10;
        }
        if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
        {
          if ( v10 )
          {
            BytesInMultiByteString[0] = Size;
          }
          else
          {
            RtlUnicodeToMultiByteSize(BytesInMultiByteString, Heap, Size);
            if ( v9 && BytesInMultiByteString[0] > *v9 && v8 )
            {
              v10 = 234;
              v27 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize = 0;
            v17 = RtlUnicodeToMultiByteN(v8, v15, &ResultSize, Heap, UnicodeSize);
            if ( v17 < 0 )
            {
              v10 = RtlNtStatusToDosError(v17);
              v27 = v10;
            }
            BytesInMultiByteString[0] = ResultSize;
          }
          goto LABEL_30;
        }
        goto LABEL_57;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v27 = v10;
  }
  v12 = 2;
LABEL_36:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v27;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v18 = v34;
  *(_QWORD *)&BytesInMultiByteString[1] = v34;
  v19 = 0LL;
  if ( v34 )
  {
    if ( v34 == (void *)-2147483644LL || v34 == (void *)-2147483568LL || v34 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&BytesInMultiByteString[1]);
    }
    else
    {
      if ( ((unsigned __int8)v34 & (unsigned __int8)v12) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, *(_QWORD *)&BytesInMultiByteString[1], v12);
        v18 = *(void **)&BytesInMultiByteString[1];
      }
      v23 = NtClose(v18);
      if ( v23 < 0 )
        RtlNtStatusToDosError(v23);
      else
        *(_QWORD *)&BytesInMultiByteString[1] = 0LL;
    }
  }
  v20 = v35;
  if ( v35 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v25 = *(_QWORD **)(v20 + 16);
      v26 = v25[1];
      if ( v20 != v26 || *(_QWORD *)v20 != *v25 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v26, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
      return v27;
    }
  }
  return v10;
}
