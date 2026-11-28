/*
 * XREFs of ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180320960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031FF00 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::GetValue(
        CBitBucketPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int Details; // ebx
  DWORD pid; // r9d
  __int64 **v8; // rdx
  unsigned int v9; // r8d
  __int64 *v10; // rcx
  __int64 v11; // rax
  const struct _ITEMID_CHILD *v12; // rdx
  unsigned __int64 v13; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Details = 0;
  pid = a2->pid;
  v8 = off_1805D5780;
  v9 = 0;
  while ( 1 )
  {
    v10 = *v8;
    if ( pid == *((_DWORD *)*v8 + 4) )
    {
      v11 = *(_QWORD *)&a2->fmtid.Data1 - *v10;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v10 )
        v11 = *(_QWORD *)a2->fmtid.Data4 - v10[1];
      if ( !v11 )
        break;
    }
    ++v9;
    ++v8;
    if ( v9 >= 6 )
      return (unsigned int)Details;
  }
  v12 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
  v13 = *((_QWORD *)this + 3) + 8LL;
  memset(&pVar, 0, sizeof(pVar));
  Details = CBitBucket::GetDetailsEx(v13, v12, a2, &pVar);
  if ( Details >= 0 )
  {
    Details = VariantToPropVariant(&pVar, a3);
    VariantClear(&pVar);
  }
  return (unsigned int)Details;
}
