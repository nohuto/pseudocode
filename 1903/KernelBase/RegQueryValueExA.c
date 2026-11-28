/*
 * XREFs of RegQueryValueExA @ 0x18002F6E0
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x180063014 (NullTerminateRegExpandSzString.c)
 *     QueryValueInternalA @ 0x18006E44C (QueryValueInternalA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x1800327E0 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D2B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x1800708E4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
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
  unsigned __int64 v12; // r12
  ULONG UnicodeSize; // r13d
  ULONG v14; // r12d
  unsigned __int64 v15; // rdi
  int v16; // eax
  HKEY *v17; // r14
  __int64 v18; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v23; // [rsp+30h] [rbp-88h]
  DWORD v24; // [rsp+34h] [rbp-84h] BYREF
  int v25; // [rsp+38h] [rbp-80h] BYREF
  __int64 v26; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  WCHAR *v28; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-68h] BYREF
  int v30; // [rsp+60h] [rbp-58h]
  WCHAR *v31; // [rsp+68h] [rbp-50h] BYREF
  __int64 v32; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v36; // [rsp+D8h] [rbp+20h]

  v36 = lpType;
  KeyHandle = hKey;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v24 = 0;
  Heap = 0LL;
  v28 = 0LL;
  LODWORD(v26) = 0;
  v31 = 0LL;
  v32 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v31, &v32);
  v23 = v10;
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
          LODWORD(Size) = *v9;
        else
          LODWORD(Size) = 0;
        v25 = 0;
        v12 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v12 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v24, v8, &Size, &v25);
            v23 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
            {
LABEL_57:
              v10 = 13;
              v23 = 13;
              goto LABEL_39;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v25);
          v23 = v10;
        }
        if ( v10 && v10 != 234 || !v8 && !v9 || v24 - 1 > 1 && v24 != 7 )
        {
LABEL_35:
          if ( v36 )
            *v36 = v24;
          if ( v9 )
            *v9 = Size;
          goto LABEL_39;
        }
        UnicodeSize = Size;
        v30 = Size;
        if ( v9 )
          v14 = *v9;
        else
          v14 = 0;
        HIDWORD(v26) = v14;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        v28 = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v23 = 8;
LABEL_29:
          LODWORD(Size) = v26;
          if ( v8 && *v9 > (unsigned int)v26 && (_DWORD)v26 && v8[(unsigned int)(v26 - 1)] )
            v8[(unsigned int)v26] = 0;
          goto LABEL_35;
        }
        v25 = 0;
        v15 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v24, Heap, &Size, &v25);
            v23 = v10;
          }
          else
          {
            v10 = v23;
          }
        }
        else
        {
          UnicodeString.Length += 2;
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v25);
          v23 = v10;
        }
        if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
        {
          if ( v10 )
          {
            LODWORD(v26) = Size;
          }
          else
          {
            RtlUnicodeToMultiByteSize((PULONG)&v26, Heap, Size);
            if ( v9 && (unsigned int)v26 > *v9 && v8 )
            {
              v10 = 234;
              v23 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize = 0;
            v16 = RtlUnicodeToMultiByteN(v8, v14, &ResultSize, Heap, UnicodeSize);
            if ( v16 < 0 )
            {
              v10 = RtlNtStatusToDosError(v16);
              v23 = v10;
            }
            LODWORD(v26) = ResultSize;
          }
          goto LABEL_29;
        }
        goto LABEL_57;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v23 = v10;
  }
LABEL_39:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v23;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v28 = v31;
  v17 = 0LL;
  if ( v31 )
    BaseRegCloseKeyInternal(&v28);
  v18 = v32;
  if ( v32 )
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
      return v23;
    }
  }
  return v10;
}
