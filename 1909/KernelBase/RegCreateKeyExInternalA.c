/*
 * XREFs of RegCreateKeyExInternalA @ 0x180010180
 * Callers:
 *     RegCreateKeyExA @ 0x180010120 (RegCreateKeyExA.c)
 *     RegSetKeyValueA @ 0x1800D5DF0 (RegSetKeyValueA.c)
 * Callees:
 *     MapSAToRpcSA @ 0x18000E300 (MapSAToRpcSA.c)
 *     LocalBaseRegCreateKey @ 0x18002F1C0 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        __int64 a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r15
  unsigned int v13; // edi
  int inited; // eax
  PVOID *v15; // rsi
  __int64 v16; // r14
  unsigned __int64 v18; // r14
  char v19; // al
  unsigned int v20; // ecx
  unsigned int v21; // [rsp+50h] [rbp-98h]
  int v22; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-88h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-78h] BYREF
  _BYTE *v25; // [rsp+80h] [rbp-68h]
  __int64 v26; // [rsp+88h] [rbp-60h] BYREF
  __int64 v27; // [rsp+90h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v29[40]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v30; // [rsp+F0h] [rbp+8h] BYREF

  v30 = a1;
  v27 = 0LL;
  v26 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v12 = a8;
    if ( a8 )
    {
      v13 = MapPredefinedHandleInternal(a1, &v30, &v27, &v26);
      v21 = v13;
      if ( v13 )
      {
LABEL_20:
        CLOSE_LOCAL_HANDLE_INTERNAL(v27, v26);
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
      if ( !a7 )
      {
        v15 = 0LL;
        v25 = 0LL;
LABEL_15:
        v16 = v30;
        if ( (v30 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v22 = 0;
            v18 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
              || (unsigned int)BaseRegGetVersion(v18, &v22)
              || (v19 = 1, v22 != 6) )
            {
              v19 = 0;
            }
            v20 = a6 & 0xFFFFFCFF;
            if ( v19 )
              v20 = a6;
            v13 = BaseRegCreateKey(v18, &Destination, &UnicodeString, a5, v20, v15, v12, a9);
            v21 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v30, &Destination, &UnicodeString, a5, a6, v15, v12, a9, a10);
          v21 = v13;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v15 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          v13 = v21;
        }
        goto LABEL_19;
      }
      v15 = (PVOID *)v29;
      v25 = v29;
      v13 = MapSAToRpcSA(a7, (__int64)v29);
      v21 = v13;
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
