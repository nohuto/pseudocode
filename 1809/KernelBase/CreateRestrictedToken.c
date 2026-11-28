/*
 * XREFs of CreateRestrictedToken @ 0x18007F7D0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180024040 (LocalFree.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  int v18; // ebx
  unsigned __int64 v20; // rcx
  struct _TOKEN_GROUPS *v21; // rax
  unsigned __int64 v22; // rax
  struct _TOKEN_PRIVILEGES *v23; // rax

  v9 = 0LL;
  v11 = 0LL;
  RestrictedSids = 0LL;
  if ( DisableSidCount )
  {
    if ( !SidsToDisable )
    {
      v18 = -1073741811;
      goto LABEL_30;
    }
    v16 = 16LL * (DisableSidCount - 1);
    if ( v16 > 0xFFFFFFFF || (int)v16 + 24 < (unsigned int)v16 )
    {
      v18 = -1073741675;
      goto LABEL_30;
    }
    v17 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v16 + 24));
    v9 = v17;
    if ( !v17 )
    {
      v18 = -1073741670;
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
LABEL_9:
      v18 = NtFilterToken(ExistingTokenHandle, Flags, v9, v11, RestrictedSids, NewTokenHandle);
      goto LABEL_10;
    }
    if ( SidsToRestrict )
    {
      v20 = 16LL * (RestrictedSidCount - 1);
      if ( v20 <= 0xFFFFFFFF && (int)v20 + 24 >= (unsigned int)v20 )
      {
        v21 = (struct _TOKEN_GROUPS *)LocalAlloc(0, (unsigned int)(v20 + 24));
        RestrictedSids = v21;
        if ( v21 )
        {
          v21->GroupCount = RestrictedSidCount;
          memcpy_0(v21->Groups, SidsToRestrict, 16LL * RestrictedSidCount);
          goto LABEL_9;
        }
        goto LABEL_34;
      }
LABEL_28:
      v18 = -1073741675;
      goto LABEL_10;
    }
LABEL_33:
    v18 = -1073741811;
    goto LABEL_10;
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
  v18 = -1073741670;
LABEL_10:
  if ( v9 )
    LocalFree(v9);
  if ( v11 )
    LocalFree(v11);
  if ( RestrictedSids )
    LocalFree(RestrictedSids);
  if ( v18 >= 0 )
    return 1;
LABEL_30:
  BaseSetLastNTError(v18);
  return 0;
}
