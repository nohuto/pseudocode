/*
 * XREFs of RegOpenKeyExInternalA @ 0x180026430
 * Callers:
 *     common_GetAcceptLanguages @ 0x18000282C (common_GetAcceptLanguages.c)
 *     RegOpenKeyExA @ 0x1800262A0 (RegOpenKeyExA.c)
 *     RegGetValueA @ 0x18006F5E0 (RegGetValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C15A4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800D7040 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegOpenKeyInternal @ 0x180093474 (BaseRegOpenKeyInternal.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(HKEY hKey, PCSZ Source, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  const CHAR *v7; // r14
  _QWORD *v9; // r15
  LSTATUS result; // eax
  ULONG v11; // edi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  bool v14; // al
  __int64 v15; // r9
  HKEY *v16; // r14
  HKEY *v17; // rsi
  HKEY *v19; // rax
  HKEY *v20; // rcx
  char v21; // [rsp+40h] [rbp-58h] BYREF
  ULONG v22; // [rsp+44h] [rbp-54h]
  int v23; // [rsp+48h] [rbp-50h] BYREF
  HKEY *v24; // [rsp+50h] [rbp-48h] BYREF
  __int64 v25; // [rsp+58h] [rbp-40h] BYREF
  __int64 v26; // [rsp+60h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-30h] BYREF
  HKEY v28; // [rsp+A0h] [rbp+8h] BYREF

  v28 = hKey;
  v7 = Source;
  v25 = 0LL;
  v24 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v9 = a5;
  if ( !a5 )
    return 87;
  if ( !Source )
  {
    v21 = 0;
    v7 = &v21;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( v7 )
    {
      v11 = MapPredefinedHandleInternal(hKey, &v28, &v25, &v24);
      v22 = v11;
      if ( !v11 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v7) )
        {
          Destination.Length += 2;
          v12 = (unsigned __int64)v28;
          if ( ((unsigned __int8)v28 & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            {
              v23 = 0;
              v13 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
              v14 = (unsigned __int8)IsBaseRegCloseKeyPresent()
                 && !(unsigned int)BaseRegGetVersion(v13, &v23)
                 && v23 == 6;
              v15 = a4 & 0xFFFFFCFF;
              if ( v14 )
                v15 = a4;
              v11 = BaseRegOpenKey(v13, &Destination, a3, v15, v9);
              v22 = v11;
              if ( !v11 )
                *v9 |= 1uLL;
            }
          }
          else
          {
            v11 = BaseRegOpenKeyInternal(v28, &Destination, a3, a4);
            v22 = v11;
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v11 = RtlNtStatusToDosError(-1073741801);
          v22 = v11;
        }
      }
      goto LABEL_35;
    }
    v11 = 1010;
  }
  else
  {
    if ( hKey != HKEY_CLASSES_ROOT )
    {
      result = RegCloseKey(hKey);
      if ( result )
        return result;
      v11 = MapPredefinedHandleInternal(hKey, 0LL, &v25, &v24);
      v22 = v11;
      if ( v11 )
        goto LABEL_35;
    }
    *v9 = hKey;
    v11 = 0;
  }
  v22 = v11;
LABEL_35:
  v26 = v25;
  v16 = 0LL;
  if ( v25 )
    BaseRegCloseKeyInternal(&v26);
  v17 = v24;
  if ( v24 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v17 + 2))-- == 1 )
    {
      v19 = (HKEY *)v17[2];
      v20 = (HKEY *)v19[1];
      if ( v17 != v20 || *v17 != *v19 )
      {
        v16 = v24;
        *((_QWORD *)v17[2] + 1) = RemoveUnitFromList(v20, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v16 )
    {
      RegCloseKey(*v16);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
      return v22;
    }
  }
  return v11;
}
