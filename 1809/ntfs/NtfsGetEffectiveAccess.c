/*
 * XREFs of NtfsGetEffectiveAccess @ 0x1C01B6980
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01B654C (NtfsFillStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01D5388 (NtfsQueryStatInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReferenceSharedSecurity @ 0x1C003EBB0 (NtfsReferenceSharedSecurity.c)
 */

__int64 __fastcall NtfsGetEffectiveAccess(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2)
{
  __int64 v2; // rdi
  volatile signed __int32 *v5; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v7; // al
  __int64 result; // rax
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+8h] BYREF
  NTSTATUS AccessStatus; // [rsp+80h] [rbp+18h] BYREF
  volatile signed __int32 *v11; // [rsp+88h] [rbp+20h] BYREF

  v2 = a1 + 216;
  ExAcquirePushLockSharedEx(a1 + 216, 0LL);
  v5 = *(volatile signed __int32 **)(a1 + 208);
  v11 = v5;
  NtfsReferenceSharedSecurity(v5);
  ExReleasePushLockEx(v2, 0LL);
  GenericMapping = IoGetFileObjectGenericMapping();
  v7 = SeAccessCheck(
         (PSECURITY_DESCRIPTOR)(v5 + 7),
         a2,
         0,
         0x2000000u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  result = v7 != 0 ? GrantedAccess : 0;
  GrantedAccess = result;
  if ( v5 )
  {
    NtfsDereferenceSharedSecurity(&v11);
    return GrantedAccess;
  }
  return result;
}
