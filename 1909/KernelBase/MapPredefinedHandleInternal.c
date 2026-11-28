/*
 * XREFs of MapPredefinedHandleInternal @ 0x1800325F0
 * Callers:
 *     RegSaveKeyExW @ 0x180005D70 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180007E50 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18000A570 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x18000CA50 (RegNotifyChangeKeyValue.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4B0 (RegDeleteKeyExInternalW.c)
 *     RegSetKeySecurity @ 0x18000DDF0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000E050 (RegGetKeySecurity.c)
 *     RegCreateKeyExInternalA @ 0x180010180 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F8C0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030900 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030B20 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030E50 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800323F0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180034210 (RegOpenKeyExInternalA.c)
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
 *     AllocatePredefinedHandleUnit @ 0x180072A1C (AllocatePredefinedHandleUnit.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  HANDLE CurrentTransaction; // r12
  __int64 v11; // rbx
  HKEY *v12; // r15
  _DWORD *v13; // rax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v15; // rcx
  _QWORD *v16; // rcx
  _DWORD *v17; // rax
  PVOID v18; // rsi
  HKEY v19; // rbx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  HIDWORD(v7) = HIDWORD(a1);
  v8 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) != 0 )
  {
    if ( (_DWORD)a1 != -2147483646 )
    {
      switch ( (unsigned int)a1 )
      {
        case 0x80000000:
        case 0x80000001:
        case 0x80000002:
        case 0x80000003:
        case 0x80000004:
          break;
        case 0x80000005:
          v7 = 7LL;
          goto LABEL_9;
        case 0x80000006:
          v7 = 8LL;
          goto LABEL_9;
        case 0x80000007:
          v7 = 9LL;
          goto LABEL_9;
        case 0x80000050:
          v7 = 5LL;
          goto LABEL_9;
        case 0x80000060:
          v7 = 6LL;
          goto LABEL_9;
        default:
          if ( a2 )
            goto LABEL_4;
          return 0LL;
      }
    }
    LODWORD(v7) = (unsigned int)a1 & 0x7FFFFFFF;
LABEL_9:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v11 = 32 * v7;
    if ( byte_18026A018[v11] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_18026A010 + v11))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_18026A008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_18026A010 + v11))(
               0LL,
               0x2000000LL,
               &hKey);
        if ( !v8 )
        {
          if ( hKey )
          {
            PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
            v15 = hKey;
            *a4 = PredefinedHandleUnit;
            if ( !PredefinedHandleUnit )
            {
              if ( v15 != HKEY_PERFORMANCE_TEXT
                && (unsigned __int64)(v15 + 0x20000000) > 7
                && v15 != HKEY_PERFORMANCE_NLSTEXT )
              {
                RegCloseKey(v15);
              }
              v8 = 8;
              goto LABEL_13;
            }
            *PredefinedHandleUnit = v15;
            *((_DWORD *)*a4 + 2) = 0;
          }
          RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( byte_18026A018[v11] == 1 )
          {
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
            if ( *a4 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
              *a4 = 0LL;
            }
            *a3 = hKey;
          }
          else if ( *v12 )
          {
            v17 = *(_DWORD **)((char *)&unk_18026A008 + v11);
            v18 = *a4;
            *a4 = v17;
            ++v17[2];
            v19 = hKey;
            hKey = *v12;
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
            if ( v18 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
            if ( v19 != HKEY_PERFORMANCE_TEXT
              && (unsigned __int64)(v19 + 0x20000000) > 7
              && v19
              && v19 != HKEY_PERFORMANCE_NLSTEXT )
            {
              RegCloseKey(v19);
            }
          }
          else
          {
            v16 = *a4;
            if ( *a4 )
            {
              v16[3] = *(_QWORD *)((char *)&unk_18026A008 + v11);
              *v12 = hKey;
              *(_QWORD *)((char *)&unk_18026A008 + v11) = v16;
              *((_DWORD *)*a4 + 2) = 1;
            }
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          }
        }
      }
    }
LABEL_13:
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( !v8 )
    {
      if ( a2 )
        *a2 = hKey;
    }
    return v8;
  }
  if ( a2 )
LABEL_4:
    *a2 = a1;
  return 0LL;
}
