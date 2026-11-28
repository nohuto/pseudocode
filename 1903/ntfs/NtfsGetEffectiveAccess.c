/*
 * XREFs of NtfsGetEffectiveAccess @ 0x1C01CA7A0
 * Callers:
 *     NtfsQueryStatInfo @ 0x1C0135CE0 (NtfsQueryStatInfo.c)
 *     NtfsFillStatLxInfo @ 0x1C01CA370 (NtfsFillStatLxInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetEffectiveAccess(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2)
{
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v5; // al
  ACCESS_MASK GrantedAccess; // [rsp+60h] [rbp+8h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp+18h] BYREF

  GenericMapping = IoGetFileObjectGenericMapping();
  v5 = SeAccessCheck(
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a1 + 208) + 28LL),
         a2,
         0,
         0x2000000u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  return v5 != 0 ? GrantedAccess : 0;
}
