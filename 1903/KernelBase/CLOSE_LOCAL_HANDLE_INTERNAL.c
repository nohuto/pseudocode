/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60
 * Callers:
 *     RegSaveKeyExW @ 0x180005D70 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180007E60 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18000A580 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x18000CA60 (RegNotifyChangeKeyValue.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4C0 (RegDeleteKeyExInternalW.c)
 *     RegSetKeySecurity @ 0x18000DE00 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000E060 (RegGetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180010190 (RegCreateKeyExInternalA.c)
 *     RegEnumKeyExA @ 0x180034A00 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180036880 (RegSetValueExW.c)
 *     RegQueryInfoKeyA @ 0x180073AE0 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180074FE0 (RegEnumValueA.c)
 *     RegSetValueExA @ 0x18007F6F0 (RegSetValueExA.c)
 *     RegFlushKey @ 0x1800803F0 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180087FA0 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x180088B60 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800D64D0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800D6690 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800D67A0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D6EB0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800D7370 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800D74C0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800D75D0 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D2B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x1800708E4 (RemoveUnitFromList.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(__int64 a1, __int64 a2)
{
  HKEY *v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v2 = 0LL;
  if ( a1 )
    BaseRegCloseKeyInternal(&v7);
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v5 = *(_QWORD **)(a2 + 16);
      v6 = v5[1];
      if ( a2 != v6 || *(_QWORD *)a2 != *v5 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v6, a2);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
  }
}
