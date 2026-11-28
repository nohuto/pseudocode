/*
 * XREFs of _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x18019ECA0
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___ @ 0x18019E96C (CSRWLockResourceGuardBase--ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_fcdaeafb25618315df29abd738a9aed9_::operator()(CFolderTypeDescription **a1)
{
  const struct _GUID *v1; // rdx
  __int64 v2; // rax
  const struct _GUID *v3; // r8
  bool v4; // zf
  void ***v5; // rax
  CFolderTypeDescription *v6; // rcx
  void **v7; // r9

  v1 = (const struct _GUID *)((char *)*a1 + 80);
  v2 = *(_QWORD *)&v1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *((_QWORD *)*a1 + 11) - *(_QWORD *)GUID_NULL.Data4;
  v3 = (const struct _GUID *)a1[1];
  v4 = v2 == 0;
  v5 = (void ***)a1[2];
  v6 = *a1;
  v7 = *v5;
  if ( v4 )
    return CFolderTypeDescription::_GetTopViewAt(v6, 0, v3, v7);
  else
    return CFolderTypeDescription::_GetTopViewByID(v6, v1, v3, v7);
}
