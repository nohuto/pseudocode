/*
 * XREFs of RegCreateKeyExInternalA @ 0x180064E50
 * Callers:
 *     RegCreateKeyExA @ 0x180064DF0 (RegCreateKeyExA.c)
 *     RegSetKeyValueA @ 0x1800DC650 (RegSetKeyValueA.c)
 * Callees:
 *     LocalBaseRegCreateKey @ 0x18002B69C (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180031DC0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSAToRpcSA @ 0x180065C84 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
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
  __int64 v14; // rcx
  PVOID *v15; // rsi
  unsigned __int64 v16; // r14
  int inited; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  char v21; // al
  unsigned int v22; // ecx
  unsigned int v23; // [rsp+50h] [rbp-98h]
  int v24; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-88h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-78h] BYREF
  _BYTE *v27; // [rsp+80h] [rbp-68h]
  __int64 v28; // [rsp+88h] [rbp-60h] BYREF
  __int64 v29; // [rsp+90h] [rbp-58h] BYREF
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
      v13 = MapPredefinedHandleInternal(a1, &v32, (HKEY *)&v29, (PVOID *)&v28);
      v23 = v13;
      if ( v13 )
      {
LABEL_18:
        CLOSE_LOCAL_HANDLE_INTERNAL(v29, v28);
        return v13;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        v13 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_18;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          v13 = RtlNtStatusToDosError(inited);
          goto LABEL_17;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      v14 = a7;
      if ( !a7 )
      {
        v15 = 0LL;
        v27 = 0LL;
LABEL_13:
        v16 = (unsigned __int64)v32;
        if ( ((unsigned __int8)v32 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
          {
            v24 = 0;
            v20 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19)
              || (unsigned int)BaseRegGetVersion(v20, &v24)
              || (v21 = 1, v24 != 6) )
            {
              v21 = 0;
            }
            v22 = a6 & 0xFFFFFCFF;
            if ( v21 )
              v22 = a6;
            v13 = BaseRegCreateKey(v20, &Destination, &UnicodeString, a5, v22, v15, v12, a9);
            v23 = v13;
            if ( !v13 )
              *v12 = (HANDLE)((unsigned __int64)*v12 | 1);
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v32, &Destination, (__int64)&UnicodeString, a5, a6, (__int64)v15, v12, a9, a10);
          v23 = v13;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v15 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          v13 = v23;
        }
        goto LABEL_17;
      }
      v15 = (PVOID *)v31;
      v27 = v31;
      v13 = MapSAToRpcSA(a7, v31);
      v23 = v13;
      if ( !v13 )
        goto LABEL_13;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_17:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_18;
    }
  }
  return 1010LL;
}
