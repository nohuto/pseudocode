/*
 * XREFs of ?QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180276210
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180276324 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRelatedItem::QueryInterface(CRelatedItem *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // rcx

  result = 0LL;
  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( v6 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IRelatedItem.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IRelatedItem.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IRelatedItem.Data4;
    if ( v7 )
    {
      v8 = (_QWORD *)*((_QWORD *)this + 3);
      v9 = *(_QWORD *)&a2->Data1 - *v8;
      if ( *(_QWORD *)&a2->Data1 == *v8 )
        v9 = *(_QWORD *)a2->Data4 - v8[1];
      if ( v9 )
        return 2147500034LL;
    }
  }
  *a3 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  return result;
}
