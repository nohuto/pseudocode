/*
 * XREFs of NtfsLookupOpenReparseEcp @ 0x1C00D6060
 * Callers:
 *     NtfsIsReparseRequired @ 0x1C00D3764 (NtfsIsReparseRequired.c)
 *     NtfsFindPrefix @ 0x1C00D6790 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsLookupOpenReparseEcp(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *i; // rcx
  __int64 v9; // rdx
  PVOID EcpContext; // [rsp+20h] [rbp-18h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+48h] [rbp+10h] BYREF

  ExtraCreateParameter = 0LL;
  EcpContext = 0LL;
  if ( *(_DWORD *)(a2 + 200) == a3 )
    return *(_QWORD *)(a2 + 216) != 0LL;
  *(_QWORD *)(a2 + 216) = 0LL;
  *(_DWORD *)(a2 + 200) = a3;
  if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0
    && ExtraCreateParameter
    && FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) >= 0 )
  {
    for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i + 4) == a3 )
      {
        if ( !a4 )
          goto LABEL_12;
        v9 = i[3] - *a4;
        if ( !v9 )
          v9 = i[4] - a4[1];
        if ( !v9 )
        {
LABEL_12:
          *(_QWORD *)(a2 + 216) = i;
          return 1;
        }
      }
    }
  }
  return 0;
}
