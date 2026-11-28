/*
 * XREFs of MapPredefinedHandleInternal @ 0x180033A00
 * Callers:
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x180031550 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180031890 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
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
 *     AllocatePredefinedHandleUnit @ 0x18007A4CC (AllocatePredefinedHandleUnit.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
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
    if ( byte_1802B6018[v11] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1802B6010 + v11))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_1802B6008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_1802B6010 + v11))(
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
          if ( byte_1802B6018[v11] == 1 )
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
            v17 = *(_DWORD **)((char *)&unk_1802B6008 + v11);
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
              v16[3] = *(_QWORD *)((char *)&unk_1802B6008 + v11);
              *v12 = hKey;
              *(_QWORD *)((char *)&unk_1802B6008 + v11) = v16;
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
