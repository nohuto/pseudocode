/*
 * XREFs of RegEnumValueA @ 0x180074FE0
 * Callers:
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C04F4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     SHRegEnumUSValueA @ 0x1800D4CD0 (SHRegEnumUSValueA.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x180030EA0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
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
  USHORT v13; // ax
  ULONG v14; // r14d
  unsigned __int64 v15; // rsi
  ULONG UnicodeSize; // r13d
  WCHAR *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  WCHAR *v20; // r12
  ULONG v21; // r8d
  ULONG v22; // edx
  int v23; // eax
  USHORT *v24; // rsi
  int v25; // eax
  int v27; // eax
  __int64 v28; // rcx
  unsigned __int64 v29; // rsi
  LSTATUS v30; // eax
  LSTATUS v31; // eax
  LSTATUS v32; // [rsp+40h] [rbp-A8h]
  DWORD Size; // [rsp+44h] [rbp-A4h] BYREF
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
  __int64 v44; // [rsp+90h] [rbp-58h] BYREF
  __int64 v45; // [rsp+98h] [rbp-50h] BYREF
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
  v43 = 0LL;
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
  v32 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v45, (PVOID *)&v44);
  if ( !v32 )
  {
    v13 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v13 = 2 * (*(_WORD *)lpcchValueName + 1);
    SourceString.MaximumLength = v13;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !SourceString.Buffer )
    {
      v32 = 8;
      goto LABEL_45;
    }
    if ( lpcbData )
    {
      v14 = *lpcbData;
      Size = *lpcbData;
    }
    else
    {
      Size = 0;
      v14 = 0;
    }
    MbSize = v14;
    v37 = 0;
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      {
        v41 = 0;
        v29 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v28)
          || (unsigned int)BaseRegGetVersion(v29, &v41)
          || (unsigned int)(v41 - 5) <= 5 )
        {
          Size_4 = 0;
          LOBYTE(lpReserved) = 0;
          v32 = RemoteRegEnumValueWrapper(v29, v48, &SourceString, &v35, v12, &Size, &v37);
          if ( v32 && v32 != 234 || Size <= 0x7FFF0000 )
            goto LABEL_13;
        }
        else
        {
          Size_4 = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v43 = Heap;
          if ( !Heap )
          {
            v32 = 8;
LABEL_44:
            v10 = UnicodeString;
            goto LABEL_45;
          }
          v30 = RemoteRegEnumValueWrapper(v29, v48, &SourceString, &v35, Heap, &Size, &v37);
          v32 = v30;
          if ( v30 && v30 != 234 || Size <= 0x7FFF0000 )
          {
            if ( !v30 )
            {
              if ( (v35 - 1 <= 1 || v35 == 7) && Size >= 2 )
                Size -= 2;
              if ( Size > v14 )
                v32 = 13;
              else
                memcpy_0(v12, Heap, Size);
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            goto LABEL_13;
          }
        }
LABEL_70:
        v32 = 13;
        goto LABEL_44;
      }
    }
    else
    {
      v32 = LocalBaseRegEnumValue(KeyHandle, dwIndex, (void **)&SourceString, &v35, v12, &Size, &v37);
    }
LABEL_13:
    if ( v32 && (Heap = 0LL, v32 != 234) || (Heap = 0LL, !lpcbData) || v35 - 1 > 1 && v35 != 7 )
    {
LABEL_34:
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
        v24 = v50;
        DestinationString.MaximumLength = *v50;
        DestinationString.Buffer = v49;
        v25 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v25 < 0 )
          v32 = RtlNtStatusToDosError(v25);
        else
          *(_DWORD *)v24 = DestinationString.Length;
      }
      goto LABEL_44;
    }
    UnicodeSize = Size;
    LODWORD(lpReserved) = Size;
    MbSize = *lpcbData;
    v17 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    UnicodeString = v17;
    if ( !v17 )
    {
      v32 = 8;
      Heap = 0LL;
      v22 = v38;
LABEL_28:
      Size = v22;
      if ( v12 && *lpcbData > v22 && v22 && v12[v22 - 1] )
        v12[v22] = 0;
      goto LABEL_34;
    }
    v37 = 0;
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v32 = LocalBaseRegEnumValue(KeyHandle, v48, (void **)&SourceString, &v35, v17, &Size, &v37);
      Heap = 0LL;
LABEL_19:
      v20 = UnicodeString;
LABEL_20:
      v21 = Size;
      if ( Size > UnicodeSize )
        v21 = UnicodeSize;
      RtlUnicodeToMultiByteSize(&v38, v20, v21);
      v22 = v38;
      if ( v38 > *lpcbData )
      {
        v23 = v32;
        if ( v12 )
          v23 = 234;
        v32 = v23;
      }
      if ( !v32 && v12 )
      {
        ResultSize = 0;
        v27 = RtlUnicodeToMultiByteN((PCHAR)v12, MbSize, &ResultSize, v20, UnicodeSize);
        if ( v27 < 0 )
          v32 = RtlNtStatusToDosError(v27);
        v22 = ResultSize;
        v38 = ResultSize;
      }
      goto LABEL_28;
    }
    Heap = 0LL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18) )
      goto LABEL_19;
    if ( Size_4 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
      v43 = Heap;
      if ( !Heap )
      {
        v32 = 8;
        goto LABEL_19;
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
          v20 = UnicodeString;
        }
        else
        {
          if ( (v35 - 1 <= 1 || v35 == 7) && Size >= 2 )
            Size -= 2;
          v20 = UnicodeString;
          if ( Size > UnicodeSize )
            v32 = 13;
          else
            memcpy_0(UnicodeString, Heap, Size);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        goto LABEL_20;
      }
    }
    else
    {
      v20 = UnicodeString;
      v32 = RemoteRegEnumValueWrapper(v19 & 0xFFFFFFFFFFFFFFFEuLL, v48, &SourceString, &v35, UnicodeString, &Size, &v37);
      if ( v32 )
      {
        Heap = 0LL;
        if ( v32 != 234 )
          goto LABEL_20;
      }
      Heap = 0LL;
      if ( Size <= 0x7FFF0000 )
        goto LABEL_20;
    }
    goto LABEL_70;
  }
LABEL_45:
  if ( SourceString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  CLOSE_LOCAL_HANDLE_INTERNAL(v45, v44);
  return v32;
}
