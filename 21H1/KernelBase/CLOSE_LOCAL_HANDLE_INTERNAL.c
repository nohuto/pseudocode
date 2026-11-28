/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180031DC0
 * Callers:
 *     RegEnumKeyExA @ 0x180031B60 (RegEnumKeyExA.c)
 *     RegNotifyChangeKeyValue @ 0x1800320B0 (RegNotifyChangeKeyValue.c)
 *     RegDeleteValueW @ 0x180034CE0 (RegDeleteValueW.c)
 *     RegCreateKeyExInternalA @ 0x180064E50 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x180065770 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x1800659D0 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x18006C2C0 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x180072990 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180075210 (RegEnumValueA.c)
 *     RegFlushKey @ 0x18007B6B0 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18007D6B0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x18007F120 (RegDeleteValueA.c)
 *     RegSaveKeyExW @ 0x180086550 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008CF10 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008D950 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800DC810 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800DC9D0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800DCAE0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800DD210 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800DD6E0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800DD830 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800DD940 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B294 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007174C (RemoveUnitFromList.c)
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
