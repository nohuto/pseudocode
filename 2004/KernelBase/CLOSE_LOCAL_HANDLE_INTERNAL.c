/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800321D0
 * Callers:
 *     RegEnumKeyExA @ 0x180031F70 (RegEnumKeyExA.c)
 *     RegNotifyChangeKeyValue @ 0x1800324C0 (RegNotifyChangeKeyValue.c)
 *     RegDeleteValueW @ 0x1800350F0 (RegDeleteValueW.c)
 *     RegCreateKeyExInternalA @ 0x180065410 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x180065D30 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180065F90 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x18006C880 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x180072F50 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180075810 (RegEnumValueA.c)
 *     RegFlushKey @ 0x18007BCB0 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18007DCB0 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x18007F6A0 (RegDeleteValueA.c)
 *     RegSaveKeyExW @ 0x180086B40 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18008D500 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x18008DF40 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800DC830 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800DC9F0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800DCB00 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800DD230 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800DD700 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800DD850 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800DD960 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B854 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071D0C (RemoveUnitFromList.c)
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
