/*
 * XREFs of ?QueryInterface@CFTAssocInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A6290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFTAssocInfo::QueryInterface(CFTAssocInfo *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v3 )
    goto LABEL_8;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8585d44c_0a6b_418e_8849_769d75f430a4.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8585d44c_0a6b_418e_8849_769d75f430a4.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8585d44c_0a6b_418e_8849_769d75f430a4.Data4;
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    *a3 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 406);
    return 0LL;
  }
}
