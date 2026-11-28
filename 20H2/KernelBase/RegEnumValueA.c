/*
 * XREFs of RegEnumValueA @ 0x180062A40
 * Callers:
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E9D74 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     SHRegEnumUSValueA @ 0x1800FE2B0 (SHRegEnumUSValueA.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x180032CE0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumValueOld @ 0x1800B4EFC (BaseRegEnumValueOld.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PWCH v9; // rsi
  PVOID Heap; // rdi
  LPBYTE v11; // r15
  USHORT v12; // ax
  ULONG v13; // r14d
  unsigned __int64 v14; // rsi
  ULONG UnicodeSize; // r13d
  WCHAR *v16; // rax
  __int64 v17; // rcx
  ULONG v18; // edx
  __int64 v19; // rcx
  unsigned __int64 v20; // rsi
  LSTATUS v21; // eax
  unsigned __int64 v22; // r14
  WCHAR *v23; // r12
  ULONG v24; // r8d
  int v25; // eax
  int v26; // eax
  LSTATUS v27; // eax
  USHORT *v28; // rsi
  int v29; // eax
  LSTATUS v31; // [rsp+40h] [rbp-A8h]
  DWORD Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v34; // [rsp+4Ch] [rbp-9Ch] BYREF
  PWCH UnicodeString; // [rsp+50h] [rbp-98h]
  int v36; // [rsp+58h] [rbp-90h] BYREF
  ULONG v37; // [rsp+5Ch] [rbp-8Ch] BYREF
  ULONG MbSize; // [rsp+60h] [rbp-88h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-80h] BYREF
  int v40; // [rsp+78h] [rbp-70h] BYREF
  ULONG ResultSize; // [rsp+80h] [rbp-68h] BYREF
  PVOID v42; // [rsp+88h] [rbp-60h]
  PVOID v43; // [rsp+90h] [rbp-58h] BYREF
  HKEY v44; // [rsp+98h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  DWORD v47; // [rsp+F8h] [rbp+10h]
  CHAR *v48; // [rsp+100h] [rbp+18h]
  USHORT *v49; // [rsp+108h] [rbp+20h]

  v49 = (USHORT *)lpcchValueName;
  v48 = lpValueName;
  v47 = dwIndex;
  KeyHandle = hKey;
  SourceString = 0LL;
  v9 = 0LL;
  UnicodeString = 0LL;
  Size_4 = 0;
  v37 = 0;
  v44 = 0LL;
  Heap = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v34 = 0;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v48 )
    return 87;
  v31 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v44, &v43);
  if ( !v31 )
  {
    v12 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v12 = 2 * (*(_WORD *)lpcchValueName + 1);
    SourceString.MaximumLength = v12;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    if ( !SourceString.Buffer )
    {
      v31 = 8;
      goto LABEL_100;
    }
    if ( lpcbData )
      v13 = *lpcbData;
    else
      v13 = 0;
    MbSize = v13;
    Size = v13;
    v36 = 0;
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      {
        v40 = 0;
        v20 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19)
          || (unsigned int)BaseRegGetVersion(v20, &v40)
          || (unsigned int)(v40 - 5) <= 5 )
        {
          Size_4 = 0;
          LOBYTE(lpReserved) = 0;
          v31 = RemoteRegEnumValueWrapper(v20, v47, &SourceString, &v34, v11, &Size, &v36);
          if ( v31 && v31 != 234 || Size <= 0x7FFF0000 )
            goto LABEL_16;
        }
        else
        {
          Size_4 = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v42 = Heap;
          if ( !Heap )
          {
            v31 = 8;
LABEL_99:
            v9 = UnicodeString;
            goto LABEL_100;
          }
          v21 = RemoteRegEnumValueWrapper(v20, v47, &SourceString, &v34, Heap, &Size, &v36);
          v31 = v21;
          if ( v21 && v21 != 234 || Size <= 0x7FFF0000 )
          {
            if ( !v21 )
            {
              if ( (v34 - 1 <= 1 || v34 == 7) && Size >= 2 )
                Size -= 2;
              if ( Size > v13 )
                v31 = 13;
              else
                memcpy_0(v11, Heap, Size);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            goto LABEL_16;
          }
        }
LABEL_32:
        v31 = 13;
        goto LABEL_99;
      }
    }
    else
    {
      v31 = BaseRegEnumValueOld(KeyHandle, (__int64)v11, (__int64)&Size, (__int64)&v36);
    }
LABEL_16:
    if ( v31 && (Heap = 0LL, v31 != 234) || (Heap = 0LL, !lpcbData) || v34 - 1 > 1 && v34 != 7 )
    {
LABEL_87:
      if ( !v31 || v31 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v34;
      }
      if ( !v31 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v28 = v49;
        DestinationString.MaximumLength = *v49;
        DestinationString.Buffer = v48;
        v29 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v29 >= 0 )
          *(_DWORD *)v28 = DestinationString.Length;
        else
          v31 = RtlNtStatusToDosError(v29);
      }
      goto LABEL_99;
    }
    UnicodeSize = Size;
    LODWORD(lpReserved) = Size;
    MbSize = *lpcbData;
    v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    UnicodeString = v16;
    if ( !v16 )
    {
      v31 = 8;
      Heap = 0LL;
      v18 = v37;
LABEL_60:
      Size = v18;
      if ( v11 && *lpcbData > v18 && v18 && v11[v18 - 1] )
        v11[v18] = 0;
      goto LABEL_87;
    }
    v36 = 0;
    v22 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v31 = LocalBaseRegEnumValue(
              KeyHandle,
              v47,
              (__int64)&SourceString,
              (__int64)&v34,
              (__int64)v16,
              (__int64)&Size,
              (__int64)&v36);
      Heap = 0LL;
LABEL_48:
      v23 = UnicodeString;
LABEL_49:
      v24 = Size;
      if ( Size > UnicodeSize )
        v24 = UnicodeSize;
      RtlUnicodeToMultiByteSize(&v37, v23, v24);
      v18 = v37;
      if ( v37 > *lpcbData )
      {
        v25 = v31;
        if ( v11 )
          v25 = 234;
        v31 = v25;
      }
      if ( !v31 && v11 )
      {
        ResultSize = 0;
        v26 = RtlUnicodeToMultiByteN((PCHAR)v11, MbSize, &ResultSize, v23, UnicodeSize);
        if ( v26 < 0 )
          v31 = RtlNtStatusToDosError(v26);
        v18 = ResultSize;
        v37 = ResultSize;
      }
      goto LABEL_60;
    }
    Heap = 0LL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
      goto LABEL_48;
    if ( Size_4 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
      v42 = Heap;
      if ( !Heap )
      {
        v31 = 8;
        goto LABEL_48;
      }
      v27 = RemoteRegEnumValueWrapper(
              (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
              v47,
              &SourceString,
              &v34,
              Heap,
              &Size,
              &v36);
      v31 = v27;
      if ( v27 && v27 != 234 || Size <= 0x7FFF0000 )
      {
        if ( v27 )
        {
          v23 = UnicodeString;
        }
        else
        {
          if ( (v34 - 1 <= 1 || v34 == 7) && Size >= 2 )
            Size -= 2;
          v23 = UnicodeString;
          if ( Size > UnicodeSize )
            v31 = 13;
          else
            memcpy_0(UnicodeString, Heap, Size);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        goto LABEL_49;
      }
    }
    else
    {
      v23 = UnicodeString;
      v31 = RemoteRegEnumValueWrapper(v22 & 0xFFFFFFFFFFFFFFFEuLL, v47, &SourceString, &v34, UnicodeString, &Size, &v36);
      if ( v31 )
      {
        Heap = 0LL;
        if ( v31 != 234 )
          goto LABEL_49;
      }
      Heap = 0LL;
      if ( Size <= 0x7FFF0000 )
        goto LABEL_49;
    }
    goto LABEL_32;
  }
LABEL_100:
  if ( SourceString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  CLOSE_LOCAL_HANDLE_INTERNAL(v44, v43);
  return v31;
}
