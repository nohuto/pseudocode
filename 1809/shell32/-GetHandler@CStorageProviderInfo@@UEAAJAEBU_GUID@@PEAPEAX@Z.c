/*
 * XREFs of ?GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D9050
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::_CreateInstanceStorageProviderHandler @ 0x1803DF500 (_anonymous_namespace_--_CreateInstanceStorageProviderHandler.c)
 */

__int64 __fastcall CStorageProviderInfo::GetHandler(CStorageProviderInfo *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rcx
  __int64 v5; // rax
  bool v6; // dl
  __int64 result; // rax

  *a3 = 0LL;
  v3 = (_QWORD *)((char *)this + 160);
  v5 = *v3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *v3 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = v3[1] - *(_QWORD *)GUID_NULL.Data4;
  v6 = v5 == 0;
  result = v5 == 0 ? 0x8000FFFF : 0;
  if ( !v6 )
    return anonymous_namespace_::_CreateInstanceStorageProviderHandler(v3, a2);
  return result;
}
