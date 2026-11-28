/*
 * XREFs of ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18035A830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180360290 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetValue(
        CCDBurnFolderPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT Details; // ebx
  __int64 v5; // rax
  const struct _ITEMID_CHILD *v7; // rdx
  CMergedFolder *v8; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Details = 0;
  if ( a2->pid == PKEY_WhichFolder.pid )
  {
    v5 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1 )
      v5 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_WhichFolder.fmtid.Data4;
    if ( !v5 )
    {
      v7 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
      v8 = (CMergedFolder *)*((_QWORD *)this + 3);
      memset(&pVar, 0, sizeof(pVar));
      Details = CMergedFolder::GetDetailsEx(v8, v7, a2, &pVar);
      if ( Details >= 0 )
      {
        Details = VariantToPropVariant(&pVar, a3);
        VariantClear(&pVar);
      }
    }
  }
  return (unsigned int)Details;
}
