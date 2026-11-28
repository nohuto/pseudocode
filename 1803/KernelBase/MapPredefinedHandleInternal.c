/*
 * XREFs of MapPredefinedHandleInternal @ 0x180030AF0
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002F4C0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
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
 *     LocalOpenLocalMachine @ 0x180032370 (LocalOpenLocalMachine.c)
 *     LocalOpenClassesRoot @ 0x18005CD80 (LocalOpenClassesRoot.c)
 *     LocalOpenUsers @ 0x180063A90 (LocalOpenUsers.c)
 *     AllocatePredefinedHandleUnit @ 0x18006410C (AllocatePredefinedHandleUnit.c)
 *     LocalOpenCurrentUser @ 0x18006A340 (LocalOpenCurrentUser.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  __int64 result; // rax
  HANDLE CurrentTransaction; // r12
  __int64 v11; // rbx
  HKEY *v12; // r15
  _DWORD *v13; // rax
  __int64 (__fastcall *v14)(_QWORD, __int64, HKEY *); // rax
  unsigned int v15; // eax
  __int64 (__fastcall *v16)(_QWORD, __int64, HKEY *); // rax
  unsigned int v17; // eax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v19; // rcx
  _QWORD *v20; // rcx
  _DWORD *v21; // rax
  PVOID v22; // rsi
  HKEY v23; // rbx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  HIDWORD(v7) = HIDWORD(a1);
  v8 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) == 0 )
  {
    if ( a2 )
      *a2 = a1;
    return 0LL;
  }
  if ( (_DWORD)a1 == -2147483646 )
  {
LABEL_7:
    LODWORD(v7) = (unsigned int)a1 & 0x7FFFFFFF;
LABEL_8:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v11 = 32 * v7;
    if ( byte_18023C018[v11] != 1 && (g_DisableCachingWhileImpersonated != 1 || !NtCurrentTeb()->IsImpersonating) )
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_18023C008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v16 = *(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_18023C010 + v11);
        if ( (char *)v16 == (char *)LocalOpenLocalMachine )
        {
          v17 = LocalOpenLocalMachine(0LL, 0x2000000LL, &hKey);
        }
        else if ( (char *)v16 == (char *)LocalOpenUsers )
        {
          v17 = LocalOpenUsers(0LL, 0x2000000LL, &hKey);
        }
        else if ( (char *)v16 == (char *)LocalOpenCurrentUser )
        {
          v17 = LocalOpenCurrentUser(0LL, 0x2000000LL, &hKey);
        }
        else
        {
          v17 = v16(0LL, 0x2000000LL, &hKey);
        }
        v8 = v17;
        if ( !v17 )
        {
          if ( hKey )
          {
            PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
            v19 = hKey;
            *a4 = PredefinedHandleUnit;
            if ( !PredefinedHandleUnit )
            {
              if ( v19 != HKEY_PERFORMANCE_TEXT
                && (unsigned __int64)(v19 + 0x20000000) > 7
                && v19 != HKEY_PERFORMANCE_NLSTEXT )
              {
                RegCloseKey(v19);
              }
              v8 = 8;
              goto LABEL_12;
            }
            *PredefinedHandleUnit = v19;
            *((_DWORD *)*a4 + 2) = 0;
          }
          RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( byte_18023C018[v11] == 1 )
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
            v21 = *(_DWORD **)((char *)&unk_18023C008 + v11);
            v22 = *a4;
            *a4 = v21;
            ++v21[2];
            v23 = hKey;
            hKey = *v12;
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
            if ( v22 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
            if ( v23 != HKEY_PERFORMANCE_TEXT
              && (unsigned __int64)(v23 + 0x20000000) > 7
              && v23
              && v23 != HKEY_PERFORMANCE_NLSTEXT )
            {
              RegCloseKey(v23);
            }
          }
          else
          {
            v20 = *a4;
            if ( *a4 )
            {
              v20[3] = *(_QWORD *)((char *)&unk_18023C008 + v11);
              *v12 = hKey;
              *(_QWORD *)((char *)&unk_18023C008 + v11) = v20;
              *((_DWORD *)*a4 + 2) = 1;
            }
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          }
        }
      }
LABEL_12:
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( !v8 && a2 )
        *a2 = hKey;
      return v8;
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v14 = *(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_18023C010 + v11);
    if ( (char *)v14 == (char *)LocalOpenLocalMachine )
    {
      v15 = LocalOpenLocalMachine(0LL, 0x2000000LL, a3);
    }
    else
    {
      if ( (char *)v14 == (char *)LocalOpenUsers )
      {
        v8 = LocalOpenUsers(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenClassesRoot )
      {
        v8 = LocalOpenClassesRoot(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenCurrentUser )
      {
        v8 = LocalOpenCurrentUser(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      v15 = v14(0LL, 0x2000000LL, a3);
    }
    v8 = v15;
    hKey = *a3;
    goto LABEL_12;
  }
  switch ( (unsigned int)a1 )
  {
    case 0x80000000:
    case 0x80000001:
    case 0x80000002:
    case 0x80000003:
    case 0x80000004:
      goto LABEL_7;
    case 0x80000005:
      v7 = 7LL;
      goto LABEL_8;
    case 0x80000006:
      v7 = 8LL;
      goto LABEL_8;
    case 0x80000007:
      v7 = 9LL;
      goto LABEL_8;
    case 0x80000050:
      v7 = 5LL;
      goto LABEL_8;
    case 0x80000060:
      v7 = 6LL;
      goto LABEL_8;
    default:
      if ( a2 )
        *a2 = a1;
      result = 0LL;
      break;
  }
  return result;
}
