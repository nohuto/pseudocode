/*
 * XREFs of RegEnumValueA @ 0x1800566A0
 * Callers:
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     SHRegEnumUSValueA @ 0x1800C0660 (SHRegEnumUSValueA.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002EC60 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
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
  PWCH v10; // rsi
  PVOID Heap; // rdi
  LPBYTE v12; // r15
  USHORT v13; // dx
  ULONG v14; // r14d
  unsigned __int64 v15; // rsi
  USHORT *v16; // rsi
  int v17; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rsi
  LSTATUS v21; // eax
  ULONG UnicodeSize; // r13d
  WCHAR *v23; // rax
  __int64 v24; // rcx
  ULONG v25; // edx
  unsigned __int64 v26; // r14
  WCHAR *v27; // r12
  ULONG v28; // r8d
  int v29; // eax
  int v30; // eax
  LSTATUS v31; // eax
  LSTATUS v32; // [rsp+40h] [rbp-A8h]
  ULONG Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v35; // [rsp+4Ch] [rbp-9Ch] BYREF
  PWCH UnicodeString; // [rsp+50h] [rbp-98h]
  unsigned int v37; // [rsp+58h] [rbp-90h] BYREF
  ULONG v38; // [rsp+5Ch] [rbp-8Ch] BYREF
  ULONG MbSize; // [rsp+60h] [rbp-88h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-80h] BYREF
  int v41; // [rsp+78h] [rbp-70h] BYREF
  ULONG ResultSize; // [rsp+80h] [rbp-68h] BYREF
  PVOID v43; // [rsp+88h] [rbp-60h]
  PVOID v44; // [rsp+90h] [rbp-58h] BYREF
  HKEY v45; // [rsp+98h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  ULONG v48; // [rsp+F8h] [rbp+10h]
  CHAR *v49; // [rsp+100h] [rbp+18h]
  USHORT *v50; // [rsp+108h] [rbp+20h]

  v50 = (USHORT *)lpcchValueName;
  v49 = lpValueName;
  v48 = dwIndex;
  KeyHandle = hKey;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  v10 = 0LL;
  UnicodeString = 0LL;
  Size_4 = 0;
  v38 = 0;
  v45 = 0LL;
  Heap = 0LL;
  v44 = 0LL;
  v35 = 0;
  if ( lpReserved )
    return 87;
  v12 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v49 )
    return 87;
  v32 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v45, &v44);
  if ( !v32 )
  {
    SourceString.Length = 0;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) > 0xFFFE )
    {
      v13 = -2;
      SourceString.MaximumLength = -2;
    }
    else
    {
      v13 = 2 * (*lpcchValueName + 1);
      SourceString.MaximumLength = v13;
    }
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !SourceString.Buffer )
    {
      v32 = 8;
      goto LABEL_26;
    }
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    MbSize = v14;
    Size = v14;
    v37 = 0;
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      {
        v41 = 0;
        v20 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19)
          || (unsigned int)BaseRegGetVersion(v20, &v41)
          || (unsigned int)(v41 - 5) <= 5 )
        {
          Size_4 = 0;
          v32 = RemoteRegEnumValueWrapper(v20, v48, &SourceString, &v35, v12, &Size, &v37);
          if ( (!v32 || v32 == 234) && Size > 0x7FFF0000 )
            goto LABEL_51;
        }
        else
        {
          Size_4 = 1;
          LOBYTE(lpReserved) = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v43 = Heap;
          if ( !Heap )
          {
            v32 = 8;
            v10 = 0LL;
            goto LABEL_26;
          }
          v21 = RemoteRegEnumValueWrapper(v20, v48, &SourceString, &v35, Heap, &Size, &v37);
          v32 = v21;
          if ( (!v21 || v21 == 234) && Size > 0x7FFF0000 )
            goto LABEL_51;
          if ( !v21 )
          {
            if ( (v35 - 1 <= 1 || v35 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v14 )
              v32 = 13;
            else
              memcpy_0(v12, Heap, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
    }
    else
    {
      v32 = LocalBaseRegEnumValue(KeyHandle, dwIndex, (void **)&SourceString, &v35, v12, &Size, &v37);
    }
    if ( v32 && (Heap = 0LL, v32 != 234) || (Heap = 0LL, !lpcbData) || v35 - 1 > 1 && v35 != 7 )
    {
LABEL_15:
      if ( !v32 || v32 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v35;
      }
      if ( !v32 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v16 = v50;
        DestinationString.MaximumLength = *v50;
        DestinationString.Buffer = v49;
        v17 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v17 < 0 )
          v32 = RtlNtStatusToDosError(v17);
        else
          *(_DWORD *)v16 = DestinationString.Length;
      }
      goto LABEL_25;
    }
    UnicodeSize = Size;
    LODWORD(lpReserved) = Size;
    MbSize = *lpcbData;
    v23 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    UnicodeString = v23;
    if ( !v23 )
    {
      v32 = 8;
      Heap = 0LL;
      v25 = v38;
LABEL_83:
      Size = v25;
      if ( v12 && *lpcbData > v25 && v25 && v12[v25 - 1] )
        v12[v25] = 0;
      goto LABEL_15;
    }
    v37 = 0;
    v26 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v32 = LocalBaseRegEnumValue(KeyHandle, v48, (void **)&SourceString, &v35, v23, &Size, &v37);
      Heap = 0LL;
LABEL_71:
      v27 = UnicodeString;
LABEL_72:
      v28 = Size;
      if ( Size > UnicodeSize )
        v28 = UnicodeSize;
      RtlUnicodeToMultiByteSize(&v38, v27, v28);
      v25 = v38;
      if ( v38 > *lpcbData )
      {
        v29 = v32;
        if ( v12 )
          v29 = 234;
        v32 = v29;
      }
      if ( !v32 && v12 )
      {
        ResultSize = 0;
        v30 = RtlUnicodeToMultiByteN((PCHAR)v12, MbSize, &ResultSize, v27, UnicodeSize);
        if ( v30 < 0 )
          v32 = RtlNtStatusToDosError(v30);
        v25 = ResultSize;
        v38 = ResultSize;
      }
      goto LABEL_83;
    }
    Heap = 0LL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v24) )
      goto LABEL_71;
    if ( Size_4 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
      v43 = Heap;
      if ( !Heap )
      {
        v32 = 8;
        goto LABEL_71;
      }
      v31 = RemoteRegEnumValueWrapper(
              (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
              v48,
              &SourceString,
              &v35,
              Heap,
              &Size,
              &v37);
      v32 = v31;
      if ( v31 && v31 != 234 || Size <= 0x7FFF0000 )
      {
        if ( v31 )
        {
          v27 = UnicodeString;
        }
        else
        {
          if ( (v35 - 1 <= 1 || v35 == 7) && Size >= 2 )
            Size -= 2;
          v27 = UnicodeString;
          if ( Size > UnicodeSize )
            v32 = 13;
          else
            memcpy_0(UnicodeString, Heap, Size);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        goto LABEL_72;
      }
    }
    else
    {
      v27 = UnicodeString;
      v32 = RemoteRegEnumValueWrapper(v26 & 0xFFFFFFFFFFFFFFFEuLL, v48, &SourceString, &v35, UnicodeString, &Size, &v37);
      if ( v32 )
      {
        Heap = 0LL;
        if ( v32 != 234 )
          goto LABEL_72;
      }
      Heap = 0LL;
      if ( Size <= 0x7FFF0000 )
        goto LABEL_72;
    }
LABEL_51:
    v32 = 13;
LABEL_25:
    v10 = UnicodeString;
  }
LABEL_26:
  if ( SourceString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  CLOSE_LOCAL_HANDLE_INTERNAL(v45, v44);
  return v32;
}
