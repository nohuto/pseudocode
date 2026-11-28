/*
 * XREFs of RegCreateKeyExInternalA @ 0x180056470
 * Callers:
 *     RegCreateKeyExA @ 0x180056410 (RegCreateKeyExA.c)
 *     RegSetKeyValueA @ 0x1800C1CB0 (RegSetKeyValueA.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x18002DA00 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x180057C8C (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        __int64 a10)
{
  HANDLE *v12; // r15
  unsigned int v13; // edi
  int inited; // eax
  __int64 v15; // rcx
  PVOID *v16; // rsi
  unsigned __int64 v17; // r14
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  char v21; // al
  unsigned int v22; // ecx
  unsigned int v23; // [rsp+50h] [rbp-98h]
  int v24; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-88h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-78h] BYREF
  _BYTE *v27; // [rsp+80h] [rbp-68h]
  PVOID v28; // [rsp+88h] [rbp-60h] BYREF
  HKEY v29; // [rsp+90h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v31[40]; // [rsp+A8h] [rbp-40h] BYREF
  HKEY v32; // [rsp+F0h] [rbp+8h] BYREF

  v32 = a1;
  v29 = 0LL;
  v28 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v12 = a8;
    if ( a8 )
    {
      v13 = MapPredefinedHandleInternal(a1, &v32, &v29, &v28);
      v23 = v13;
      if ( v13 )
      {
LABEL_20:
        CLOSE_LOCAL_HANDLE_INTERNAL(v29, v28);
        return v13;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        v13 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_20;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          v13 = RtlNtStatusToDosError(inited);
          goto LABEL_19;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      v15 = a7;
      if ( !a7 )
      {
        v16 = 0LL;
        v27 = 0LL;
LABEL_15:
        v17 = (unsigned __int64)v32;
        if ( ((unsigned __int8)v32 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v24 = 0;
            v20 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19)
              || (unsigned int)BaseRegGetVersion(v20, &v24)
              || (v21 = 1, v24 != 6) )
            {
              v21 = 0;
            }
            v22 = a6 & 0xFFFFFCFF;
            if ( v21 )
              v22 = a6;
            v13 = BaseRegCreateKey(v20, &Destination, &UnicodeString, a5, v22, v16, v12, a9);
            v23 = v13;
            if ( !v13 )
              *v12 = (HANDLE)((unsigned __int64)*v12 | 1);
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v32, &Destination, (__int64)&UnicodeString, a5, a6, (__int64)v16, v12, a9, a10);
          v23 = v13;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v16 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16[1]);
          v13 = v23;
        }
        goto LABEL_19;
      }
      v16 = (PVOID *)v31;
      v27 = v31;
      v13 = MapSAToRpcSA(a7, v31);
      v23 = v13;
      if ( !v13 )
        goto LABEL_15;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_19:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_20;
    }
  }
  return 1010LL;
}
