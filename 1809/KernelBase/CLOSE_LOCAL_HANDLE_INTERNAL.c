/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0
 * Callers:
 *     RegSaveKeyExW @ 0x180008090 (RegSaveKeyExW.c)
 *     RegDeleteKeyExInternalW @ 0x18000DB20 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18000E070 (RegDeleteValueW.c)
 *     RegCreateKeyExInternalA @ 0x18000F4F0 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x18000F740 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000F9C0 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x180029C70 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x18002C9E0 (RegSetValueExW.c)
 *     RegNotifyChangeKeyValue @ 0x1800681A0 (RegNotifyChangeKeyValue.c)
 *     RegQueryInfoKeyA @ 0x180070F40 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x1800762C0 (RegEnumValueA.c)
 *     RegSetValueExA @ 0x1800801E0 (RegSetValueExA.c)
 *     RegFlushKey @ 0x180080B90 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x180082120 (RegLoadKeyW.c)
 *     RegDeleteValueA @ 0x1800825F0 (RegDeleteValueA.c)
 *     RegUnLoadKeyW @ 0x180082BF0 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800D7260 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800D7420 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800D7530 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D7C90 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800D8160 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800D82B0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800D83C0 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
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
