/*
 * XREFs of RegQueryValueExA @ 0x18002CB40
 * Callers:
 *     QueryValueInternalA @ 0x180061660 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x180061874 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18002EE70 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007174C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  WCHAR *Heap; // r15
  CHAR *v8; // r14
  LPDWORD v9; // rsi
  ULONG v10; // edi
  int inited; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  DWORD v14; // eax
  unsigned __int64 v15; // r12
  ULONG UnicodeSize; // r13d
  ULONG v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  int v21; // eax
  HKEY *v22; // r14
  __int64 v23; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v28; // [rsp+30h] [rbp-88h]
  DWORD v29; // [rsp+34h] [rbp-84h] BYREF
  int v30; // [rsp+38h] [rbp-80h] BYREF
  __int64 v31; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  WCHAR *v33; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-68h] BYREF
  int v35; // [rsp+60h] [rbp-58h]
  WCHAR *v36; // [rsp+68h] [rbp-50h] BYREF
  __int64 v37; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v41; // [rsp+D8h] [rbp+20h]

  v41 = lpType;
  KeyHandle = hKey;
  UnicodeString = 0LL;
  v29 = 0;
  Heap = 0LL;
  v33 = 0LL;
  LODWORD(v31) = 0;
  v36 = 0LL;
  v37 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v36, &v37);
  v28 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        UnicodeString.Length += 2;
        if ( v9 )
          v14 = *v9;
        else
          v14 = 0;
        LODWORD(Size) = v14;
        v30 = 0;
        v15 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13, v12) )
          {
            v10 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v29, v8, &Size, &v30);
            v28 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
            {
LABEL_58:
              v10 = 13;
              v28 = 13;
              goto LABEL_35;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v30);
          v28 = v10;
        }
        if ( v10 && v10 != 234 || !v8 && !v9 || v29 - 1 > 1 && v29 != 7 )
        {
LABEL_31:
          if ( v41 )
            *v41 = v29;
          if ( v9 )
            *v9 = Size;
          goto LABEL_35;
        }
        UnicodeSize = Size;
        v35 = Size;
        if ( v9 )
          v17 = *v9;
        else
          v17 = 0;
        HIDWORD(v31) = v17;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        v33 = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v28 = 8;
LABEL_29:
          LODWORD(Size) = v31;
          if ( v8 && *v9 > (unsigned int)v31 && (_DWORD)v31 && v8[(unsigned int)(v31 - 1)] )
            v8[(unsigned int)v31] = 0;
          goto LABEL_31;
        }
        v30 = 0;
        v20 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v19, v18) )
          {
            v10 = RemoteRegQueryValueWrapper(v20 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v29, Heap, &Size, &v30);
            v28 = v10;
          }
          else
          {
            v10 = v28;
          }
        }
        else
        {
          UnicodeString.Length += 2;
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v30);
          v28 = v10;
        }
        if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
        {
          if ( v10 )
          {
            LODWORD(v31) = Size;
          }
          else
          {
            RtlUnicodeToMultiByteSize((PULONG)&v31, Heap, Size);
            if ( v9 && (unsigned int)v31 > *v9 && v8 )
            {
              v10 = 234;
              v28 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize = 0;
            v21 = RtlUnicodeToMultiByteN(v8, v17, &ResultSize, Heap, UnicodeSize);
            if ( v21 < 0 )
            {
              v10 = RtlNtStatusToDosError(v21);
              v28 = v10;
            }
            LODWORD(v31) = ResultSize;
          }
          goto LABEL_29;
        }
        goto LABEL_58;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v28 = v10;
  }
LABEL_35:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v28;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v33 = v36;
  v22 = 0LL;
  if ( v36 )
    BaseRegCloseKeyInternal(&v33);
  v23 = v37;
  if ( v37 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v23 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v23 + 16);
      v27 = v26[1];
      if ( v23 != v27 || *(_QWORD *)v23 != *v26 )
      {
        v22 = (HKEY *)v23;
        *(_QWORD *)(*(_QWORD *)(v23 + 16) + 8LL) = RemoveUnitFromList(v27, v23);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v22 )
    {
      RegCloseKey(*v22);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
      return v28;
    }
  }
  return v10;
}
