/*
 * XREFs of ?GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D81C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetHandler(CStorageProviderInfo *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax

  *a3 = 0LL;
  v3 = (_QWORD *)((char *)this + 160);
  v4 = *v3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *v3 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = v3[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
    return anonymous_namespace_::_CreateInstanceStorageProviderHandler(v3, a2);
  else
    return 2147549183LL;
}
