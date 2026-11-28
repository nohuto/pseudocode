/*
 * XREFs of RegSetValueExA @ 0x18007F6F0
 * Callers:
 *     SHRegWriteUSValueA @ 0x1800D5080 (SHRegWriteUSValueA.c)
 *     RegSetKeyValueA @ 0x1800D6310 (RegSetKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegSetValue @ 0x180036ACC (LocalBaseRegSetValue.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v8; // r12
  WCHAR *v9; // r14
  __int64 v10; // rcx
  LSTATUS v11; // ebx
  BYTE *v12; // r15
  ULONG BytesInMultiByteString; // esi
  WCHAR *v14; // rax
  int v15; // eax
  size_t v17; // rbx
  BYTE *Heap; // rax
  int v19; // [rsp+30h] [rbp-88h]
  ULONG BytesInUnicodeString; // [rsp+34h] [rbp-84h] BYREF
  PUNICODE_STRING ValueName; // [rsp+38h] [rbp-80h]
  BYTE *v22; // [rsp+40h] [rbp-78h]
  WCHAR *v23; // [rsp+48h] [rbp-70h]
  __int64 v24; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+58h] [rbp-60h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-58h] BYREF
  int v27; // [rsp+70h] [rbp-48h] BYREF
  __int64 v28; // [rsp+78h] [rbp-40h]
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  LPCSTR v30; // [rsp+C8h] [rbp+10h]
  ULONG v31; // [rsp+D8h] [rbp+20h]

  v31 = dwType;
  v30 = lpValueName;
  KeyHandle = hKey;
  v8 = 0LL;
  v22 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !Reserved )
  {
    v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v25, (PVOID *)&v24);
    if ( !v11 )
    {
      if ( !lpValueName )
      {
        ValueName = (PUNICODE_STRING)&v27;
        v27 = 0;
        v28 = 0LL;
        goto LABEL_6;
      }
      if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
      {
        ValueName = &Destination;
        Destination.Length += 2;
        if ( !Destination.Length )
        {
          v11 = 87;
          goto LABEL_21;
        }
LABEL_6:
        v12 = (BYTE *)lpData;
        if ( !lpData || dwType - 1 > 1 && dwType != 7 )
        {
          BytesInMultiByteString = cbData;
          goto LABEL_13;
        }
        BytesInMultiByteString = cbData;
        if ( cbData )
        {
          if ( lpData[cbData - 1] )
          {
            v17 = cbData;
            if ( (((unsigned __int64)&lpData[cbData] ^ (unsigned __int64)&lpData[cbData - 1]) & 0xFFFFFFFFFFFFF000uLL) == 0
              && !lpData[cbData] )
            {
              BytesInMultiByteString = cbData + 1;
              Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
              v8 = Heap;
              v22 = Heap;
              if ( !Heap )
              {
                v11 = 8;
LABEL_21:
                if ( lpValueName )
                  RtlFreeUnicodeString(&Destination);
                goto LABEL_23;
              }
              memcpy_0(Heap, v12, v17);
              v8[v17] = 0;
              v12 = v8;
            }
          }
        }
        v14 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
        v9 = v14;
        v23 = v14;
        if ( !v14 )
        {
          v11 = 8;
          v19 = 8;
LABEL_17:
          if ( v8 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
            v11 = v19;
          }
          if ( v9 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
            v11 = v19;
          }
          goto LABEL_21;
        }
        v15 = RtlMultiByteToUnicodeN(
                v14,
                2 * BytesInMultiByteString,
                &BytesInUnicodeString,
                (const CHAR *)v12,
                BytesInMultiByteString);
        if ( v15 < 0 )
        {
          v11 = RtlNtStatusToDosError(v15);
          v19 = v11;
LABEL_14:
          if ( !v11 )
          {
            if ( ((unsigned __int8)KeyHandle & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
              {
                v11 = BaseRegSetValue(
                        (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                        ValueName,
                        v31,
                        v12,
                        BytesInMultiByteString);
                v19 = v11;
              }
            }
            else
            {
              v11 = LocalBaseRegSetValue(KeyHandle, ValueName, v31, (char *)v12, BytesInMultiByteString);
              v19 = v11;
            }
          }
          goto LABEL_17;
        }
        v12 = (BYTE *)v9;
        BytesInMultiByteString = BytesInUnicodeString;
LABEL_13:
        v11 = 0;
        v19 = 0;
        goto LABEL_14;
      }
      v11 = RtlNtStatusToDosError(-1073741801);
    }
LABEL_23:
    CLOSE_LOCAL_HANDLE_INTERNAL(v25, v24);
    return v11;
  }
  return 87;
}
