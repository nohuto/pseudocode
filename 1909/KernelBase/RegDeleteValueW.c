/*
 * XREFs of RegDeleteValueW @ 0x18000A570
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180002D54 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     DeleteAllKeyValues @ 0x180009EDC (DeleteAllKeyValues.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180009FC4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x18000A510 (RegDeleteKeyValueW.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008EFE0 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800BEFDC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800DB14C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     DeletePackageFullName @ 0x1800DCB0C (DeletePackageFullName.c)
 *     AddExtensionProgId @ 0x1800DCD90 (AddExtensionProgId.c)
 * Callees:
 *     LocalBaseRegDeleteValue @ 0x18000A618 (LocalBaseRegDeleteValue.c)
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v3; // ebx
  int inited; // eax
  unsigned __int64 v5; // rdi
  ULONG v6; // eax
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v11 = 0LL;
  v10 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v11, &v10);
    if ( !v3 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
      if ( inited < 0 )
      {
        v6 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v5 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            v3 = BaseRegDeleteValue(v5 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
          goto LABEL_7;
        }
        v6 = LocalBaseRegDeleteValue(KeyHandle, &DestinationString);
      }
      v3 = v6;
    }
LABEL_7:
    CLOSE_LOCAL_HANDLE_INTERNAL(v11, v10);
    return v3;
  }
  return 6;
}
