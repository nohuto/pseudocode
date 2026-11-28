/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0
 * Callers:
 *     RegDeleteValueA @ 0x180055C30 (RegDeleteValueA.c)
 *     RegSetValueExA @ 0x180055CE0 (RegSetValueExA.c)
 *     RegFlushKey @ 0x180055EE0 (RegFlushKey.c)
 *     RegSetKeySecurity @ 0x180055FA0 (RegSetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180056470 (RegCreateKeyExInternalA.c)
 *     RegEnumValueA @ 0x1800566A0 (RegEnumValueA.c)
 *     RegQueryInfoKeyA @ 0x180056960 (RegQueryInfoKeyA.c)
 *     RegDeleteKeyExInternalW @ 0x180056D40 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180056E20 (RegDeleteValueW.c)
 *     RegGetKeySecurity @ 0x180056EC0 (RegGetKeySecurity.c)
 *     RegNotifyChangeKeyValue @ 0x180057220 (RegNotifyChangeKeyValue.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     RegEnumKeyExA @ 0x180057570 (RegEnumKeyExA.c)
 *     RegLoadKeyW @ 0x180079F30 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x18007A320 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800C1E60 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C2000 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800C20F0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800C27B0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800C2C40 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800C2D70 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800C2E60 (RegSaveKeyExA.c)
 *     RegSaveKeyExW @ 0x1800C3010 (RegSaveKeyExW.c)
 * Callees:
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(void *a1, __int64 a2)
{
  HKEY *v2; // rdi
  int v4; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 ClassesEnumTableAddressInternal; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v2 = 0LL;
  if ( a1 )
  {
    if ( a1 == (void *)-2147483568LL || a1 == (void *)-2147483644LL || a1 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a1) )
        PerfRegCloseKey(&v9);
    }
    else
    {
      if ( ((unsigned __int8)a1 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(a1);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v9, 2LL);
        a1 = v9;
      }
      v4 = NtClose(a1);
      if ( v4 < 0 )
        RtlNtStatusToDosError(v4);
      else
        v9 = 0LL;
    }
  }
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v6 = *(_QWORD **)(a2 + 16);
      v7 = v6[1];
      if ( a2 != v7 || *(_QWORD *)a2 != *v6 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v7, a2);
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
