/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D33D0
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4E90 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  unsigned int v9; // edx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r9
  _QWORD *v12; // r8
  _QWORD *i; // rcx
  __int64 v14; // rax

  v4 = (_QWORD *)((char *)this - 72);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v5 )
    return (unsigned int)QISearch(v4, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  *a4 = 0LL;
  v9 = -2147467263;
  v10 = v4[2];
  v11 = 0LL;
  if ( v10 )
  {
    v12 = (_QWORD *)v4[1];
    for ( i = v12 + 1; ; i += 4 )
    {
      v14 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v14 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v14 )
        break;
      ++v11;
      v12 += 4;
      if ( v11 >= v10 )
        return v9;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v12 + 24LL))(
                           *v12,
                           a2,
                           a3,
                           a4);
  }
  return v9;
}
