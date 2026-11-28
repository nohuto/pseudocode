/*
 * XREFs of MapPredefinedHandleInternal @ 0x18002EEB0
 * Callers:
 *     RegSetValueExW @ 0x18002B340 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B7F0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18002CC10 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002CF50 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x18002D450 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x18002DC10 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalA @ 0x180030A50 (RegOpenKeyExInternalA.c)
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
 *     AllocatePredefinedHandleUnit @ 0x180073C2C (AllocatePredefinedHandleUnit.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  HANDLE CurrentTransaction; // r15
  __int64 v11; // rbx
  HKEY *v12; // r12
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
    if ( byte_18028A018[v11] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_18028A010 + v11))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_18028A008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_18028A010 + v11))(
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
          if ( byte_18028A018[v11] == 1 )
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
            v17 = *(_DWORD **)((char *)&unk_18028A008 + v11);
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
              v16[3] = *(_QWORD *)((char *)&unk_18028A008 + v11);
              *v12 = hKey;
              *(_QWORD *)((char *)&unk_18028A008 + v11) = v16;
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
