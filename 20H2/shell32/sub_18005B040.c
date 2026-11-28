/*
 * XREFs of sub_18005B040 @ 0x18005B040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18005B040(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x43983110C2B937A9LL;
  if ( *(_QWORD *)&a2->Data1 == 0x43983110C2B937A9LL )
    v4 = *(_QWORD *)a2->Data4 - 0x44D242634CF3568ALL;
  if ( !v4 )
    return QISearch((void *)(a1 - 24), &stru_180590910, a3, a4);
  v5 = *(_QWORD *)&a2->Data1 - 0x457BFE07515E6577LL;
  if ( *(_QWORD *)&a2->Data1 == 0x457BFE07515E6577LL )
    v5 = *(_QWORD *)a2->Data4 + 0x7BC371052F941C46LL;
  if ( !v5 )
    return QISearch((void *)(a1 - 24), &stru_180590910, a3, a4);
  if ( (*(_DWORD *)(a1 + 152) & 0x4000000) == 0 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 48), a2, a3, a4);
  v7 = 0x4BC480D5582B888FLL - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == 0x4BC480D5582B888FLL )
    v7 = 0xAD6EF587A5D6D9ALL - *(_QWORD *)a2->Data4;
  if ( v7 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 48), a2, a3, a4);
  else
    return QISearch((void *)(a1 - 24), &stru_180590910, a3, a4);
}
