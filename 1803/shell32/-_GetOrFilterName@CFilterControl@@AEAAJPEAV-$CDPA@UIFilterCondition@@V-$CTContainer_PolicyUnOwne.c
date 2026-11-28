/*
 * XREFs of ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x180198010
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180197E94 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x180197A28 (-_GetAggregateFilterName@@YAJPEAPEAGI0@Z.c)
 */

__int64 __fastcall CFilterControl::_GetOrFilterName(void *a1, HDPA *a2, unsigned __int16 **a3)
{
  unsigned int v5; // edi
  signed int AggregateFilterName; // ebx
  __int64 v7; // rbp
  unsigned __int16 **v8; // rsi
  __int64 v9; // r14
  PVOID Ptr; // rax
  int v11; // eax
  LPVOID *v12; // rdi
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  AggregateFilterName = v5 == 0 ? 0x80004005 : 0;
  if ( v5 )
  {
    hMem = 0LL;
    v7 = v5;
    if ( is_mul_ok(v5, 8uLL) )
    {
      AggregateFilterName = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * v5, &hMem);
      if ( AggregateFilterName >= 0 )
      {
        v8 = (unsigned __int16 **)hMem;
        v9 = 0LL;
        do
        {
          if ( (unsigned int)v9 >= v5 )
            break;
          Ptr = g_pfn_DPA_GetPtr(*a2, (unsigned int)v9);
          v11 = (*(__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 **))(*(_QWORD *)Ptr + 64LL))(
                  Ptr,
                  0LL,
                  &v8[v9]);
          v9 = (unsigned int)(v9 + 1);
          AggregateFilterName = v11;
        }
        while ( v11 >= 0 );
        if ( AggregateFilterName >= 0 )
          AggregateFilterName = _GetAggregateFilterName(v8, v5, a3);
        v12 = (LPVOID *)v8;
        do
        {
          CoTaskMemFree(*v12++);
          --v7;
        }
        while ( v7 );
        LocalFree(v8);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)AggregateFilterName;
}
