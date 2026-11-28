/*
 * XREFs of ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803601B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18035C458 (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x1803625B8 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18052DBD0 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::QueryObject(CWSDPublisher *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  int PreferredHomeGroupId; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  struct IObjectCollection *v11; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v12; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  PreferredHomeGroupId = -2147467263;
  v8 = *(_QWORD *)&IID_IEnumUnknown.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IEnumUnknown.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)IID_IEnumUnknown.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v9 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a2->Data1 )
      v9 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a2->Data4;
    if ( !v9 )
    {
      PreferredHomeGroupId = GetPreferredHomeGroupId(&v12);
      if ( PreferredHomeGroupId >= 0 )
      {
        PreferredHomeGroupId = CWSDPublisher::_GetPublishedItemCollection(
                                 (CWSDPublisher *)((char *)this - 8),
                                 &v12,
                                 0LL,
                                 1,
                                 &v11);
        if ( PreferredHomeGroupId >= 0 )
        {
          PreferredHomeGroupId = ((__int64 (__fastcall *)(struct IObjectCollection *, struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                                   v11,
                                   a3,
                                   a4);
          ((void (__fastcall *)(struct IObjectCollection *))v11->lpVtbl->Release)(v11);
        }
      }
    }
  }
  else
  {
    return (unsigned int)CUserFilesDescriptionEnum_CreateInstance(a3, a4);
  }
  return (unsigned int)PreferredHomeGroupId;
}
