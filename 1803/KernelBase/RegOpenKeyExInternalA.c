/*
 * XREFs of RegOpenKeyExInternalA @ 0x18002E700
 * Callers:
 *     RegOpenKeyExA @ 0x18002E6D0 (RegOpenKeyExA.c)
 *     common_GetAcceptLanguages @ 0x180042BAC (common_GetAcceptLanguages.c)
 *     RegGetValueA @ 0x180054CA0 (RegGetValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800C1C50 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  const CHAR *v7; // r14
  _QWORD *v9; // r15
  ULONG v10; // edi
  unsigned int v11; // esi
  unsigned __int64 v12; // r14
  HANDLE v13; // rcx
  HKEY *v14; // r14
  HKEY *v15; // rsi
  HKEY *v17; // rax
  HKEY *v18; // rcx
  LSTATUS result; // eax
  int v20; // eax
  unsigned __int64 v21; // r14
  bool v22; // al
  __int64 v23; // r9
  __int64 ClassesEnumTableAddressInternal; // rax
  char v25; // [rsp+30h] [rbp-58h] BYREF
  ULONG v26; // [rsp+34h] [rbp-54h]
  int v27; // [rsp+38h] [rbp-50h] BYREF
  HANDLE v28; // [rsp+40h] [rbp-48h] BYREF
  HKEY *v29; // [rsp+48h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+18h]

  v33 = a3;
  KeyHandle = a1;
  v7 = a2;
  Handle = 0LL;
  v29 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v9 = (_QWORD *)a5;
  if ( !a5 )
    return 87;
  if ( !a2 )
  {
    v25 = 0;
    v7 = &v25;
  }
  if ( ((unsigned __int64)(a1 + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) == 0 && (a4 & 0x300) == 0 && (!v7 || !*v7) )
  {
    if ( a1 != HKEY_CLASSES_ROOT )
    {
      result = RegCloseKey(a1);
      if ( result )
        return result;
      v10 = MapPredefinedHandleInternal(a1, 0LL, &Handle, &v29);
      v26 = v10;
      if ( v10 )
        goto LABEL_42;
    }
    *v9 = a1;
    v10 = 0;
    goto LABEL_41;
  }
  if ( !v7 )
  {
    v10 = 1010;
LABEL_41:
    v26 = v10;
    goto LABEL_42;
  }
  v10 = MapPredefinedHandleInternal(a1, &KeyHandle, &Handle, &v29);
  v26 = v10;
  if ( !v10 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v7) )
    {
      v11 = v10 + 2;
      Destination.Length += v10 + 2;
      v12 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        {
          v27 = 0;
          v21 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
          v22 = (unsigned __int8)IsBaseRegCloseKeyPresent() && !(unsigned int)BaseRegGetVersion(v21, &v27) && v27 == 6;
          v23 = a4 & 0xFFFFFCFF;
          if ( v22 )
            v23 = a4;
          v10 = BaseRegOpenKey(v21, &Destination, v33, v23, v9);
          v26 = v10;
          if ( !v10 )
            *v9 |= 1uLL;
        }
      }
      else
      {
        v10 = LocalBaseRegOpenKey(KeyHandle, &Destination, (__int64)v9, a6);
        v26 = v10;
      }
      RtlFreeUnicodeString(&Destination);
      goto LABEL_17;
    }
    v10 = RtlNtStatusToDosError(-1073741801);
    v26 = v10;
  }
LABEL_42:
  v11 = 2;
LABEL_17:
  v13 = Handle;
  v28 = Handle;
  v14 = 0LL;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&v28);
    }
    else
    {
      if ( ((unsigned __int8)Handle & (unsigned __int8)v11) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v28, v11);
        v13 = v28;
      }
      v20 = NtClose(v13);
      if ( v20 < 0 )
        RtlNtStatusToDosError(v20);
      else
        v28 = 0LL;
    }
  }
  v15 = v29;
  if ( v29 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v15 + 2))-- == 1 )
    {
      v17 = (HKEY *)v15[2];
      v18 = (HKEY *)v17[1];
      if ( v15 != v18 || *v15 != *v17 )
      {
        v14 = v29;
        *((_QWORD *)v15[2] + 1) = RemoveUnitFromList(v18, v29);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v26;
    }
  }
  return v10;
}
