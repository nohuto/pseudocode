/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1801E4F8C
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1801E4D30 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIDListArrayFromChildIdArray(int **a1, _QWORD *a2, int *a3)
{
  int v3; // ebx
  int *v4; // r12
  int *v6; // rax
  int v7; // esi
  int v8; // edi
  _QWORD *v9; // r14
  HDPA *v10; // r12
  __int64 i; // r13
  PVOID Ptr; // rax
  void *v14; // [rsp+20h] [rbp-58h] BYREF
  HDPA *v15; // [rsp+28h] [rbp-50h]
  int *v16; // [rsp+30h] [rbp-48h]

  v3 = 0;
  v16 = a3;
  *a2 = 0LL;
  v4 = a3;
  *a3 = 0;
  v6 = *a1;
  v15 = (HDPA *)a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
  {
    v14 = 0LL;
    if ( is_mul_ok(v7, 8uLL) )
    {
      v8 = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * v7, &v14);
      if ( v8 >= 0 )
      {
        v9 = v14;
        if ( v7 > 0 )
        {
          v10 = v15;
          for ( i = 0LL; i < v7; ++i )
          {
            Ptr = g_pfn_DPA_GetPtr(*v10, v3);
            v9[i] = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
            ++v3;
          }
          v4 = v16;
        }
        *a2 = v9;
        *v4 = v7;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
