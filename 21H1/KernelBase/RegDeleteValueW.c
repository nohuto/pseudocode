/*
 * XREFs of RegDeleteValueW @ 0x180034CE0
 * Callers:
 *     DeleteAllKeyValues @ 0x18006C4E8 (DeleteAllKeyValues.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18007B508 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x18007D5E0 (RegDeleteKeyValueW.c)
 *     DeletePackageFullName @ 0x1800834F4 (DeletePackageFullName.c)
 *     AddExtensionProgId @ 0x180084D70 (AddExtensionProgId.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180085858 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C6BCC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E2108 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800E44B8 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180031DC0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteValue @ 0x180034D88 (LocalBaseRegDeleteValue.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  ULONG v7; // eax
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v12, (PVOID *)&v11);
    if ( !v3 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v6 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v5) )
            v3 = BaseRegDeleteValue(v6 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
          goto LABEL_7;
        }
        v7 = LocalBaseRegDeleteValue(KeyHandle, &DestinationString);
      }
      v3 = v7;
    }
LABEL_7:
    CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
    return v3;
  }
  return 6;
}
