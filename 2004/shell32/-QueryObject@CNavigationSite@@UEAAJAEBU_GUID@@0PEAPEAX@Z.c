/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800FE310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v5; // rcx
  __int64 v7; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r11
  unsigned int v12; // edx
  _QWORD *v13; // r9
  _QWORD *i; // rax
  __int64 v15; // rcx

  v5 = (_QWORD *)((char *)this - 72);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v7 )
    return (unsigned int)QISearch(v5, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  *a4 = 0LL;
  v10 = 0LL;
  v11 = v5[2];
  v12 = -2147467263;
  if ( v11 )
  {
    v13 = (_QWORD *)v5[1];
    for ( i = (_QWORD *)(*((_QWORD *)this - 8) + 8LL); ; i += 4 )
    {
      v15 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v15 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v15 )
        break;
      ++v10;
      v13 += 4;
      if ( v10 >= v11 )
        return v12;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v13 + 24LL))(
                           *v13,
                           a2,
                           a3,
                           a4);
  }
  return v12;
}
