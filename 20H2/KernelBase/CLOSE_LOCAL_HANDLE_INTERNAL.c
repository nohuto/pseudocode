/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0
 * Callers:
 *     RegSetValueExA @ 0x180061D10 (RegSetValueExA.c)
 *     RegDeleteValueA @ 0x180062120 (RegDeleteValueA.c)
 *     RegCreateKeyExInternalA @ 0x1800624A0 (RegCreateKeyExInternalA.c)
 *     RegFlushKey @ 0x180062700 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x180062A40 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180063310 (RegQueryInfoKeyA.c)
 *     RegGetKeySecurity @ 0x180063A10 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180063D30 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180063EB0 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x180063FA0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x1800640C0 (RegEnumKeyExA.c)
 *     RegSaveKeyExW @ 0x18008DC50 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x180094520 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x180094F20 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800FF160 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800FF320 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800FF430 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FFB60 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x180100030 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180100180 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180100290 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007898C (RemoveUnitFromList.c)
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
