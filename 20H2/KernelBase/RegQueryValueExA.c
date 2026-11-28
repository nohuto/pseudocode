/*
 * XREFs of RegQueryValueExA @ 0x180031890
 * Callers:
 *     QueryValueInternalA @ 0x1800545A0 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x1800547B4 (NullTerminateRegExpandSzString.c)
 *     ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800AC834 (-ReadData@TipRegistryStorage@details@tip@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AC9B8 (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180033DD0 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007898C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegQueryValueInternal @ 0x1800B3950 (BaseRegQueryValueInternal.c)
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
  __int64 v12; // rcx
  DWORD v13; // eax
  unsigned __int64 v14; // r12
  ULONG UnicodeSize; // r13d
  ULONG v16; // r12d
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  int v19; // eax
  HKEY *v20; // r14
  __int64 v21; // rsi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  LSTATUS v26; // [rsp+30h] [rbp-88h]
  DWORD v27; // [rsp+34h] [rbp-84h] BYREF
  int v28; // [rsp+38h] [rbp-80h] BYREF
  ULONG BytesInMultiByteString[2]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG ResultSize; // [rsp+44h] [rbp-74h] BYREF
  WCHAR *v31; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-68h] BYREF
  int v33; // [rsp+60h] [rbp-58h]
  WCHAR *v34; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HKEY v37; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v39; // [rsp+D8h] [rbp+20h]

  v39 = lpType;
  v37 = hKey;
  UnicodeString = 0LL;
  v27 = 0;
  Heap = 0LL;
  v31 = 0LL;
  BytesInMultiByteString[0] = 0;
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
  v26 = v10;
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
          v13 = *v9;
        else
          v13 = 0;
        LODWORD(Size) = v13;
        v28 = 0;
        v14 = (unsigned __int64)v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) )
          {
            v10 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, v8, &Size, &v28);
            v26 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
            {
LABEL_25:
              v10 = 13;
              v26 = 13;
              goto LABEL_57;
            }
          }
        }
        else
        {
          v10 = BaseRegQueryValueInternal(v37, &UnicodeString, &v27, v8, &Size, &v28);
          v26 = v10;
        }
        if ( v10 && v10 != 234 || !v8 && !v9 || v27 - 1 > 1 && v27 != 7 )
        {
LABEL_53:
          if ( v39 )
            *v39 = v27;
          if ( v9 )
            *v9 = Size;
          goto LABEL_57;
        }
        UnicodeSize = Size;
        v33 = Size;
        if ( v9 )
          v16 = *v9;
        else
          v16 = 0;
        BytesInMultiByteString[1] = v16;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        v31 = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v26 = 8;
LABEL_48:
          LODWORD(Size) = BytesInMultiByteString[0];
          if ( v8 && *v9 > BytesInMultiByteString[0] && BytesInMultiByteString[0] && v8[BytesInMultiByteString[0] - 1] )
            v8[BytesInMultiByteString[0]] = 0;
          goto LABEL_53;
        }
        v28 = 0;
        v18 = (unsigned __int64)v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
          {
            v10 = RemoteRegQueryValueWrapper(v18 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, Heap, &Size, &v28);
            v26 = v10;
          }
          else
          {
            v10 = v26;
          }
        }
        else
        {
          UnicodeString.Length += 2;
          v10 = LocalBaseRegQueryValue(v37, &UnicodeString, &v27, Heap, &Size, &v28);
          v26 = v10;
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
              v26 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize = 0;
            v19 = RtlUnicodeToMultiByteN(v8, v16, &ResultSize, Heap, UnicodeSize);
            if ( v19 < 0 )
            {
              v10 = RtlNtStatusToDosError(v19);
              v26 = v10;
            }
            BytesInMultiByteString[0] = ResultSize;
          }
          goto LABEL_48;
        }
        goto LABEL_25;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v26 = v10;
  }
LABEL_57:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v26;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v31 = v34;
  v20 = 0LL;
  if ( v34 )
    BaseRegCloseKeyInternal(&v31);
  v21 = v35;
  if ( v35 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v21 + 16);
      v24 = v23[1];
      if ( v21 != v24 || *(_QWORD *)v21 != *v23 )
      {
        v20 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v24, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v20 )
    {
      RegCloseKey(*v20);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      return v26;
    }
  }
  return v10;
}
