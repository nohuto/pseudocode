/*
 * XREFs of FreeLibrary @ 0x18001BCD0
 * Callers:
 *     DefineDosDeviceW @ 0x180004B30 (DefineDosDeviceW.c)
 *     CreateSortVersionDllTableEntry @ 0x180018880 (CreateSortVersionDllTableEntry.c)
 *     LoadStringByReference @ 0x18001A390 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x18001B290 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18001B4E0 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x18001BB8C (ConvertTimeZoneMuiString.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18004328C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     TelpReadEnterpriseGovSetting @ 0x180058D20 (TelpReadEnterpriseGovSetting.c)
 *     CleanupSortVersionDllTableEntry @ 0x180072C80 (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800B51D0 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800B5328 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800B6CD0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800B87F4 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800DAD7C (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     UnhandledExceptionFilter @ 0x1800EB7F0 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x1800EC078 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800EC1B0 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1800EC6BC (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  NTSTATUS v2; // eax
  void *v4; // rsi
  struct _TEB *v5; // rdi
  USHORT SameTebFlags; // bx
  unsigned int v7; // eax
  HMODULE *v8; // rcx
  __int64 v9; // rbx
  _QWORD *v10; // rax

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    v4 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
    if ( RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
      RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
      if ( BaseDataFileHandleTable )
      {
        v7 = 0;
        if ( BaseDataFileHandleTableElementCount )
        {
          v8 = (HMODULE *)BaseDataFileHandleTable;
          while ( *v8 != hLibModule )
          {
            ++v7;
            v8 += 2;
            if ( v7 >= BaseDataFileHandleTableElementCount )
              goto LABEL_7;
          }
          v9 = 2LL * v7;
          CloseHandle(*((HANDLE *)BaseDataFileHandleTable + 2 * v7 + 1));
          v10 = BaseDataFileHandleTable;
          *((_QWORD *)BaseDataFileHandleTable + v9) = 0LL;
          v10[v9 + 1] = 0LL;
        }
      }
LABEL_7:
      RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
      LdrUnloadAlternateResourceModule(hLibModule);
      v5 = NtCurrentTeb();
      SameTebFlags = v5->SameTebFlags;
      v5->SameTebFlags = SameTebFlags | 0x80;
      v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4);
      v5->SameTebFlags = SameTebFlags;
    }
    else
    {
      v2 = -1073741701;
    }
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
