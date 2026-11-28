/*
 * XREFs of RegQueryValueExA @ 0x1800269F0
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x18005CDC4 (NullTerminateRegExpandSzString.c)
 *     QueryValueInternalA @ 0x18006F710 (QueryValueInternalA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180029260 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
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
  CHAR *v9; // rsi
  ULONG v10; // ebx
  int inited; // eax
  ULONG v12; // r14d
  unsigned __int64 v13; // r12
  ULONG UnicodeSize; // r12d
  unsigned __int64 v15; // rbx
  int v16; // eax
  HKEY *v17; // r14
  __int64 v18; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rcx
  LSTATUS v23; // [rsp+30h] [rbp-88h]
  DWORD v24; // [rsp+34h] [rbp-84h] BYREF
  int v25; // [rsp+38h] [rbp-80h] BYREF
  ULONG BytesInMultiByteString[2]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  WCHAR *v28; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-68h] BYREF
  int v30; // [rsp+60h] [rbp-58h]
  WCHAR *v31; // [rsp+68h] [rbp-50h] BYREF
  __int64 v32; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HKEY v34; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v36; // [rsp+D8h] [rbp+20h]

  v36 = lpType;
  v34 = hKey;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v24 = 0;
  Heap = 0LL;
  v28 = 0LL;
  BytesInMultiByteString[0] = 0;
  v31 = 0LL;
  v32 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &v34, &v31, &v32);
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
        if ( lpcbData )
          v12 = *lpcbData;
        else
          v12 = 0;
        BytesInMultiByteString[1] = v12;
        LODWORD(Size) = v12;
        v25 = 0;
        v13 = (unsigned __int64)v34;
        if ( ((unsigned __int8)v34 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v13 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v24, v9, &Size, &v25);
            v23 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
              goto LABEL_17;
            if ( v10 )
              goto LABEL_22;
            if ( v9 && (unsigned int)Size > v12 )
            {
LABEL_17:
              v10 = 13;
              v23 = 13;
              goto LABEL_58;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(v34, &UnicodeString, &v24, v9, &Size, &v25);
          v23 = v10;
        }
        if ( !v10 )
        {
LABEL_23:
          if ( (v9 || lpcbData) && (v24 - 1 <= 1 || v24 == 7) )
          {
            UnicodeSize = Size;
            v30 = Size;
            Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
            v28 = Heap;
            if ( !Heap )
            {
              v10 = 8;
              v23 = 8;
LABEL_49:
              LODWORD(Size) = BytesInMultiByteString[0];
              if ( v9
                && v12 > BytesInMultiByteString[0]
                && BytesInMultiByteString[0]
                && v9[BytesInMultiByteString[0] - 1] )
              {
                v9[BytesInMultiByteString[0]] = 0;
              }
              goto LABEL_54;
            }
            v25 = 0;
            v15 = (unsigned __int64)v34;
            if ( ((unsigned __int8)v34 & 1) != 0 )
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
              v10 = LocalBaseRegQueryValue(v34, &UnicodeString, &v24, Heap, &Size, &v25);
              v23 = v10;
            }
            if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
            {
              if ( v10 )
              {
                BytesInMultiByteString[0] = Size;
LABEL_44:
                if ( !v10 && v9 )
                {
                  ResultSize = 0;
                  v16 = RtlUnicodeToMultiByteN(v9, v12, &ResultSize, Heap, UnicodeSize);
                  if ( v16 < 0 )
                  {
                    v10 = RtlNtStatusToDosError(v16);
                    v23 = v10;
                  }
                  BytesInMultiByteString[0] = ResultSize;
                }
                goto LABEL_49;
              }
              if ( (unsigned int)Size <= UnicodeSize )
              {
                RtlUnicodeToMultiByteSize(BytesInMultiByteString, Heap, Size);
                if ( lpcbData && BytesInMultiByteString[0] > v12 && v9 )
                {
                  v10 = 234;
                  v23 = 234;
                }
                goto LABEL_44;
              }
            }
            goto LABEL_17;
          }
LABEL_54:
          if ( lpType )
            *lpType = v24;
          if ( lpcbData )
            *lpcbData = Size;
          goto LABEL_58;
        }
LABEL_22:
        if ( v10 != 234 )
          goto LABEL_54;
        goto LABEL_23;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v23 = v10;
  }
LABEL_58:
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
      v20 = *(_QWORD **)(v18 + 16);
      v21 = v20[1];
      if ( v18 != v21 || *(_QWORD *)v18 != *v20 )
      {
        v17 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v21, v18);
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
