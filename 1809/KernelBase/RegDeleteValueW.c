/*
 * XREFs of RegDeleteValueW @ 0x18000E070
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x1800044B4 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18000DD80 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     DeleteAllKeyValues @ 0x18000DF24 (DeleteAllKeyValues.c)
 *     RegDeleteKeyValueW @ 0x18000E010 (RegDeleteKeyValueW.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180090B54 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C059C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800DBB2C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     DeletePackageFullName @ 0x1800DD818 (DeletePackageFullName.c)
 *     AddExtensionProgId @ 0x1800DDAB0 (AddExtensionProgId.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800E8788 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteValueInternal @ 0x1800936F0 (BaseRegDeleteValueInternal.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  int inited; // eax
  ULONG v6; // eax
  unsigned __int64 v7; // rdi
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v11 = 0LL;
  v10 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v11, &v10);
  if ( !v4 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v7 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          v4 = BaseRegDeleteValue(v7 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_11;
      }
      v6 = BaseRegDeleteValueInternal(KeyHandle, &DestinationString);
    }
    else
    {
      v6 = RtlNtStatusToDosError(inited);
    }
    v4 = v6;
  }
LABEL_11:
  CLOSE_LOCAL_HANDLE_INTERNAL(v11, v10);
  return v4;
}
