/*
 * XREFs of RegOpenKeyExInternalA @ 0x180030A50
 * Callers:
 *     RegOpenKeyExA @ 0x180030C50 (RegOpenKeyExA.c)
 *     RegGetValueA @ 0x180061AB0 (RegGetValueA.c)
 *     common_GetAcceptLanguages @ 0x18006F72C (common_GetAcceptLanguages.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7B14 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800DC610 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EEB0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18002F780 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B854 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071D0C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY hKey,
        PCSZ Source,
        unsigned int a3,
        ACCESS_MASK a4,
        _QWORD *a5,
        __int64 a6)
{
  const CHAR *v8; // r14
  _QWORD *v10; // r15
  int v11; // edi
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  HKEY *v14; // r14
  _QWORD *v15; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  LSTATUS result; // eax
  __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  bool v22; // al
  __int64 v23; // r9
  char v24; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+34h] [rbp-54h]
  int v26; // [rsp+38h] [rbp-50h] BYREF
  _QWORD *v27; // [rsp+40h] [rbp-48h] BYREF
  HKEY v28; // [rsp+48h] [rbp-40h] BYREF
  HKEY v29; // [rsp+50h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v8 = Source;
  v28 = 0LL;
  v27 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v10 = a5;
  if ( !a5 )
    return 87;
  if ( !Source )
  {
    v24 = 0;
    v8 = &v24;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v8 && *v8 )
  {
    if ( v8 )
    {
      v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v28, (PVOID *)&v27);
      v25 = v11;
      if ( !v11 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v8) )
        {
          Destination.Length += 2;
          v13 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) )
            {
              v26 = 0;
              v21 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
              v22 = (unsigned __int8)IsBaseRegCloseKeyPresent(v20)
                 && !(unsigned int)BaseRegGetVersion(v21, &v26)
                 && v26 == 6;
              v23 = a4 & 0xFFFFFCFF;
              if ( v22 )
                v23 = a4;
              v11 = BaseRegOpenKey(v21, &Destination, a3, v23, v10);
              v25 = v11;
              if ( !v11 )
                *v10 |= 1uLL;
            }
          }
          else
          {
            v11 = LocalBaseRegOpenKey(KeyHandle, &Destination, a3, a4, v10, a6);
            v25 = v11;
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v11 = RtlNtStatusToDosError(-1073741801);
          v25 = v11;
        }
      }
      goto LABEL_17;
    }
    v11 = 1010;
    goto LABEL_33;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
    goto LABEL_31;
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v11 = MapPredefinedHandleInternal(hKey, 0LL, &v28, (PVOID *)&v27);
  v25 = v11;
  if ( !v11 )
  {
LABEL_31:
    *v10 = hKey;
    v11 = 0;
LABEL_33:
    v25 = v11;
  }
LABEL_17:
  v29 = v28;
  v14 = 0LL;
  if ( v28 )
    BaseRegCloseKeyInternal(&v29);
  v15 = v27;
  if ( v27 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v15 + 2))-- == 1 )
    {
      v17 = (_QWORD *)v15[2];
      v18 = (_QWORD *)v17[1];
      if ( v15 != v18 || *v15 != *v17 )
      {
        v14 = (HKEY *)v27;
        *(_QWORD *)(v15[2] + 8LL) = RemoveUnitFromList(v18, v27);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v25;
    }
  }
  return v11;
}
