/*
 * XREFs of NtfsLookupOpenReparseEcp @ 0x1C010F8B8
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsLookupOpenReparseEcp(struct _ECP_LIST *a1, _IRP *a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+30h] [rbp+8h] BYREF
  PVOID EcpContext; // [rsp+40h] [rbp+18h] BYREF

  ExtraCreateParameter = a1;
  if ( *(_DWORD *)(a3 + 184) == a4 )
    return *(_QWORD *)(a3 + 192) != 0LL;
  *(_QWORD *)(a3 + 192) = 0LL;
  *(_DWORD *)(a3 + 184) = a4;
  if ( IoGetIrpExtraCreateParameter(a2, &ExtraCreateParameter) < 0 )
    return 0;
  if ( !ExtraCreateParameter )
    return 0;
  if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) < 0 )
    return 0;
  v8 = *(_QWORD **)EcpContext;
  if ( *(PVOID *)EcpContext == EcpContext )
    return 0;
  while ( 1 )
  {
    if ( *((_DWORD *)v8 + 4) == a4 )
    {
      if ( !a5 )
        break;
      v9 = v8[3] - *a5;
      if ( !v9 )
        v9 = v8[4] - a5[1];
      if ( !v9 )
        break;
    }
    v8 = (_QWORD *)*v8;
    if ( v8 == EcpContext )
      return 0;
  }
  *(_QWORD *)(a3 + 192) = v8;
  return 1;
}
