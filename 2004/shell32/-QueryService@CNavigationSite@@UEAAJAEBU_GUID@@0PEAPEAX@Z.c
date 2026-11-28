/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F1A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CNavigationSite::QueryService(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v5; // rcx
  __int64 v7; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  int result; // eax
  _QWORD *v13; // r10
  _QWORD *v14; // rcx
  __int64 v15; // rdx

  v5 = (_QWORD *)((char *)this - 64);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v7 )
  {
    *a4 = 0LL;
    v10 = 0LL;
    v11 = v5[2];
    result = -2147467263;
    if ( v11 )
    {
      v13 = (_QWORD *)v5[1];
      v14 = (_QWORD *)(*((_QWORD *)this - 7) + 8LL);
      while ( 1 )
      {
        v15 = *v14 - *(_QWORD *)&a2->Data1;
        if ( *v14 == *(_QWORD *)&a2->Data1 )
          v15 = v14[1] - *(_QWORD *)a2->Data4;
        if ( !v15 )
          break;
        ++v10;
        v13 += 4;
        v14 += 4;
        if ( v10 >= v11 )
          goto LABEL_10;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v13 + 24LL))(
                 *v13,
                 a2,
                 a3,
                 a4);
    }
  }
  else
  {
    result = QISearch(v5, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  }
LABEL_10:
  if ( result < 0 )
    return IUnknown_QueryService(*((IUnknown **)this - 1), a2, a3, a4);
  return result;
}
