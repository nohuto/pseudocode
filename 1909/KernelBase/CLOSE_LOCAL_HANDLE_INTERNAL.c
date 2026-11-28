/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40
 * Callers:
 *     RegSaveKeyExW @ 0x180005D70 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180007E50 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18000A570 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x18000CA50 (RegNotifyChangeKeyValue.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4B0 (RegDeleteKeyExInternalW.c)
 *     RegSetKeySecurity @ 0x18000DDF0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000E050 (RegGetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180010180 (RegCreateKeyExInternalA.c)
 *     RegEnumKeyExA @ 0x180034BE0 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     RegQueryInfoKeyA @ 0x180074420 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180075920 (RegEnumValueA.c)
 *     RegSetValueExA @ 0x180080050 (RegSetValueExA.c)
 *     RegFlushKey @ 0x180080D50 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180088880 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x180089440 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800D5FB0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800D6170 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800D6280 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D6990 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800D6E50 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800D6FA0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800D70B0 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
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
