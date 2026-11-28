/*
 * XREFs of RegEnumValueA @ 0x1800762C0
 * Callers:
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C15A4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     SHRegEnumUSValueA @ 0x1800D5A90 (SHRegEnumUSValueA.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x180027418 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  PWCH v9; // r14
  PVOID Heap; // rsi
  LPBYTE v11; // r15
  LSTATUS v12; // ebx
  USHORT v13; // dx
  ULONG v14; // r13d
  unsigned __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  int v18; // eax
  ULONG UnicodeSize; // r12d
  WCHAR *v20; // rax
  __int64 v21; // rcx
  ULONG v22; // edx
  unsigned __int64 v23; // rbx
  int v24; // eax
  ULONG v25; // r8d
  int v26; // eax
  USHORT *v27; // r14
  int v28; // eax
  int v30; // [rsp+40h] [rbp-A8h]
  DWORD Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v33; // [rsp+4Ch] [rbp-9Ch] BYREF
  int v34; // [rsp+50h] [rbp-98h] BYREF
  PWCH UnicodeString; // [rsp+58h] [rbp-90h]
  ULONG v36; // [rsp+60h] [rbp-88h]
  ULONG BytesInMultiByteString; // [rsp+64h] [rbp-84h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-80h] BYREF
  int v39; // [rsp+78h] [rbp-70h] BYREF
  ULONG ResultSize; // [rsp+80h] [rbp-68h] BYREF
  PVOID v41; // [rsp+88h] [rbp-60h]
  __int64 v42; // [rsp+90h] [rbp-58h] BYREF
  __int64 v43; // [rsp+98h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v45; // [rsp+F0h] [rbp+8h] BYREF
  DWORD v46; // [rsp+F8h] [rbp+10h]
  CHAR *v47; // [rsp+100h] [rbp+18h]
  USHORT *v48; // [rsp+108h] [rbp+20h]

  v48 = (USHORT *)lpcchValueName;
  v47 = lpValueName;
  v46 = dwIndex;
  v45 = (unsigned __int64)hKey;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  v9 = 0LL;
  UnicodeString = 0LL;
  Size_4 = 0;
  BytesInMultiByteString = 0;
  v43 = 0LL;
  Heap = 0LL;
  v42 = 0LL;
  v33 = 0;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v47 )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&v45, (HKEY *)&v43, (PVOID *)&v42);
  v30 = v12;
  if ( !v12 )
  {
    SourceString.Length = 0;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
    {
      v13 = 2 * (*lpcchValueName + 1);
      SourceString.MaximumLength = v13;
    }
    else
    {
      v13 = -2;
      SourceString.MaximumLength = -2;
    }
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !SourceString.Buffer )
      goto LABEL_11;
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    v36 = v14;
    Size = v14;
    v34 = 0;
    v15 = v45;
    if ( (v45 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      {
        v39 = 0;
        v17 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16)
          || (unsigned int)BaseRegGetVersion(v17, &v39)
          || (unsigned int)(v39 - 5) <= 5 )
        {
          Size_4 = 0;
          v12 = RemoteRegEnumValueWrapper(v17, v46, &SourceString, &v33, v11, &Size, &v34);
          v30 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
            goto LABEL_25;
          if ( v12 )
            goto LABEL_44;
          if ( v11 && Size > v14 )
            goto LABEL_25;
        }
        else
        {
          Size_4 = 1;
          LOBYTE(lpReserved) = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v41 = Heap;
          if ( !Heap )
          {
LABEL_11:
            v12 = 8;
            v30 = 8;
            goto LABEL_105;
          }
          v18 = RemoteRegEnumValueWrapper(v17, v46, &SourceString, &v33, Heap, &Size, &v34);
          v30 = v18;
          if ( (!v18 || v18 == 234) && Size > 0x7FFF0000 )
            goto LABEL_25;
          if ( !v18 )
          {
            if ( (v33 - 1 <= 1 || v33 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v14 )
              v30 = 13;
            else
              memcpy_0(v11, Heap, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v12 = v30;
        }
      }
      else
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = LocalBaseRegEnumValue(
              (void *)v45,
              v46,
              (__int64)&SourceString,
              (__int64)&v33,
              (__int64)v11,
              (__int64)&Size,
              (__int64)&v34);
      v30 = v12;
    }
    if ( !v12 )
    {
LABEL_45:
      Heap = 0LL;
      if ( lpcbData && (v33 - 1 <= 1 || v33 == 7) )
      {
        UnicodeSize = Size;
        LODWORD(lpReserved) = Size;
        v20 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
        UnicodeString = v20;
        if ( !v20 )
        {
          v12 = 8;
          v30 = 8;
          Heap = 0LL;
          v22 = BytesInMultiByteString;
LABEL_80:
          Size = v22;
          if ( v11 && v14 > v22 && v22 && v11[v22 - 1] )
            v11[v22] = 0;
          goto LABEL_85;
        }
        v34 = 0;
        v23 = v45;
        if ( (v45 & 1) == 0 )
        {
          v12 = LocalBaseRegEnumValue(
                  (void *)v45,
                  v46,
                  (__int64)&SourceString,
                  (__int64)&v33,
                  (__int64)v20,
                  (__int64)&Size,
                  (__int64)&v34);
          v30 = v12;
          Heap = 0LL;
LABEL_69:
          v25 = Size;
          if ( Size > UnicodeSize )
            v25 = UnicodeSize;
          RtlUnicodeToMultiByteSize(&BytesInMultiByteString, UnicodeString, v25);
          v22 = BytesInMultiByteString;
          if ( BytesInMultiByteString > v14 )
          {
            if ( v11 )
              v12 = 234;
            v30 = v12;
          }
          if ( !v12 && v11 )
          {
            ResultSize = 0;
            v26 = RtlUnicodeToMultiByteN((PCHAR)v11, v14, &ResultSize, UnicodeString, UnicodeSize);
            if ( v26 < 0 )
            {
              v12 = RtlNtStatusToDosError(v26);
              v30 = v12;
            }
            v22 = ResultSize;
            BytesInMultiByteString = ResultSize;
          }
          goto LABEL_80;
        }
        Heap = 0LL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v21) )
        {
LABEL_68:
          v12 = v30;
          goto LABEL_69;
        }
        if ( Size_4 )
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v41 = Heap;
          if ( !Heap )
          {
            v12 = 8;
            v30 = 8;
            goto LABEL_69;
          }
          v24 = RemoteRegEnumValueWrapper(v45 & 0xFFFFFFFFFFFFFFFEuLL, v46, &SourceString, &v33, Heap, &Size, &v34);
          v30 = v24;
          if ( v24 && v24 != 234 || Size <= 0x7FFF0000 )
          {
            if ( !v24 )
            {
              if ( (v33 - 1 <= 1 || v33 == 7) && Size >= 2 )
                Size -= 2;
              if ( Size > UnicodeSize )
                v30 = 13;
              else
                memcpy_0(UnicodeString, Heap, Size);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            Heap = 0LL;
            goto LABEL_68;
          }
        }
        else
        {
          v12 = RemoteRegEnumValueWrapper(
                  v23 & 0xFFFFFFFFFFFFFFFEuLL,
                  v46,
                  &SourceString,
                  &v33,
                  UnicodeString,
                  &Size,
                  &v34);
          v30 = v12;
          if ( (!v12 || v12 == 234) && Size > 0x7FFF0000 )
          {
            v12 = 13;
            v30 = 13;
            Heap = 0LL;
            goto LABEL_104;
          }
          Heap = 0LL;
          if ( v12 || Size <= UnicodeSize )
            goto LABEL_69;
        }
LABEL_25:
        v12 = 13;
        v30 = 13;
LABEL_104:
        v9 = UnicodeString;
        goto LABEL_105;
      }
LABEL_85:
      if ( !v12 || v12 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v33;
      }
      if ( !v12 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v27 = v48;
        DestinationString.MaximumLength = *v48;
        DestinationString.Buffer = v47;
        v28 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v28 >= 0 )
        {
          *(_DWORD *)v27 = DestinationString.Length;
        }
        else
        {
          v12 = RtlNtStatusToDosError(v28);
          v30 = v12;
        }
      }
      goto LABEL_104;
    }
LABEL_44:
    Heap = 0LL;
    if ( v12 != 234 )
      goto LABEL_85;
    goto LABEL_45;
  }
LABEL_105:
  if ( SourceString.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    v12 = v30;
  }
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v12 = v30;
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v30;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v43, v42);
  return v12;
}
