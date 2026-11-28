/*
 * XREFs of CreateRestrictedToken @ 0x18001F030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

BOOL __stdcall CreateRestrictedToken(
        HANDLE ExistingTokenHandle,
        DWORD Flags,
        DWORD DisableSidCount,
        PSID_AND_ATTRIBUTES SidsToDisable,
        DWORD DeletePrivilegeCount,
        PLUID_AND_ATTRIBUTES PrivilegesToDelete,
        DWORD RestrictedSidCount,
        PSID_AND_ATTRIBUTES SidsToRestrict,
        PHANDLE NewTokenHandle)
{
  struct _TOKEN_GROUPS *v9; // rsi
  struct _TOKEN_PRIVILEGES *v11; // r14
  struct _TOKEN_GROUPS *RestrictedSids; // rdi
  unsigned __int64 v16; // rcx
  struct _TOKEN_GROUPS *v17; // rax
  unsigned __int64 v18; // rcx
  struct _TOKEN_GROUPS *v19; // rax
  NTSTATUS v20; // ebx
  unsigned __int64 v22; // rax
  struct _TOKEN_PRIVILEGES *v23; // rax

  v9 = 0LL;
  v11 = 0LL;
  RestrictedSids = 0LL;
  if ( DisableSidCount )
  {
    if ( !SidsToDisable )
    {
      v20 = -1073741811;
      goto LABEL_30;
    }
    v16 = 16LL * (DisableSidCount - 1);
    if ( v16 > 0xFFFFFFFF || (int)v16 + 24 < (unsigned int)v16 )
    {
      v20 = -1073741675;
      goto LABEL_30;
    }
    v17 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v16 + 24));
    v9 = v17;
    if ( !v17 )
    {
      v20 = -1073741670;
      goto LABEL_30;
    }
    v17->GroupCount = DisableSidCount;
    memcpy_0(v17->Groups, SidsToDisable, 16LL * DisableSidCount);
  }
  if ( !DeletePrivilegeCount )
  {
LABEL_8:
    if ( !RestrictedSidCount )
    {
LABEL_14:
      v20 = NtFilterToken(ExistingTokenHandle, Flags, v9, v11, RestrictedSids, NewTokenHandle);
      goto LABEL_15;
    }
    if ( SidsToRestrict )
    {
      v18 = 16LL * (RestrictedSidCount - 1);
      if ( v18 <= 0xFFFFFFFF && (int)v18 + 24 >= (unsigned int)v18 )
      {
        v19 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v18 + 24));
        RestrictedSids = v19;
        if ( v19 )
        {
          v19->GroupCount = RestrictedSidCount;
          memcpy_0(v19->Groups, SidsToRestrict, 16LL * RestrictedSidCount);
          goto LABEL_14;
        }
        goto LABEL_34;
      }
LABEL_28:
      v20 = -1073741675;
      goto LABEL_15;
    }
LABEL_33:
    v20 = -1073741811;
    goto LABEL_15;
  }
  if ( !PrivilegesToDelete )
    goto LABEL_33;
  v22 = 12LL * (DeletePrivilegeCount - 1);
  if ( v22 > 0xFFFFFFFF || (int)v22 + 16 < (unsigned int)v22 )
    goto LABEL_28;
  v23 = (struct _TOKEN_PRIVILEGES *)LocalAlloc(0, (unsigned int)(v22 + 16));
  v11 = v23;
  if ( v23 )
  {
    v23->PrivilegeCount = DeletePrivilegeCount;
    memcpy_0(v23->Privileges, PrivilegesToDelete, 12LL * DeletePrivilegeCount);
    goto LABEL_8;
  }
LABEL_34:
  v20 = -1073741670;
LABEL_15:
  if ( v9 )
    LocalFree(v9);
  if ( v11 )
    LocalFree(v11);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v20 >= 0 )
    return 1;
LABEL_30:
  BaseSetLastNTError((unsigned int)v20);
  return 0;
}
