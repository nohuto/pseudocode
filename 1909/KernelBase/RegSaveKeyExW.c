/*
 * XREFs of RegSaveKeyExW @ 0x180005D70
 * Callers:
 *     <none>
 * Callees:
 *     LocalBaseRegSaveKeyEx @ 0x180005E64 (LocalBaseRegSaveKeyEx.c)
 *     MapSAToRpcSA @ 0x18000E300 (MapSAToRpcSA.c)
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegSaveKeyExW(
        HKEY hKey,
        LPCWSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  ULONG v7; // ebx
  int inited; // eax
  PVOID *v9; // rsi
  unsigned __int64 v10; // r14
  ULONG v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v14 = 0LL;
  v13 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v14, &v13);
    v12 = v7;
    if ( !v7 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        if ( DestinationString.Length )
          DestinationString.Length += 2;
        if ( !lpSecurityAttributes )
        {
          v9 = 0LL;
LABEL_8:
          v10 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            {
              v7 = BaseRegSaveKeyEx(v10 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v9, Flags);
              v12 = v7;
            }
          }
          else
          {
            v7 = LocalBaseRegSaveKeyEx(KeyHandle);
            v12 = v7;
          }
          if ( v9 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9[1]);
            v7 = v12;
          }
          goto LABEL_12;
        }
        v9 = (PVOID *)v16;
        v7 = MapSAToRpcSA(lpSecurityAttributes, v16);
        v12 = v7;
        if ( !v7 )
          goto LABEL_8;
      }
    }
LABEL_12:
    CLOSE_LOCAL_HANDLE_INTERNAL(v14, v13);
    return v7;
  }
  return 6;
}
