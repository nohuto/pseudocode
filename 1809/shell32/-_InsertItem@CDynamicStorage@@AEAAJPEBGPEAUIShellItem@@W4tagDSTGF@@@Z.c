/*
 * XREFs of ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18037219C
 * Callers:
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x180371120 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Search @ 0x1800F6580 (DPA_Search.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z @ 0x180372300 (-s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z.c)
 */

__int64 __fastcall CDynamicStorage::_InsertItem(
        HDPA *a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, LPWSTR *),
        char a4)
{
  int v8; // ebx
  LPWSTR *v9; // rdi
  int v10; // eax
  int v11; // ebx
  PVOID Ptr; // rax
  LPWSTR *ppwsz; // [rsp+30h] [rbp-28h] BYREF

  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x18uLL, (void **)&ppwsz);
  if ( v8 >= 0 )
  {
    v9 = ppwsz;
    v8 = SHStrDupW(a2, ppwsz);
    if ( v8 >= 0 )
    {
      v8 = (**a3)(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v9 + 1);
      if ( v8 >= 0 )
      {
        if ( (a4 & 1) == 0 )
        {
          v10 = DPA_Search(a1[4], v9, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
          v11 = v10;
          if ( v10 != -1 )
          {
            Ptr = g_pfn_DPA_GetPtr(a1[4], v10);
            CDynamicStorage::s_DataDestroy(Ptr, 0LL);
            g_pfn_DPA_DeletePtr(a1[4], v11);
          }
        }
        if ( DPA_InsertPtr(a1[4], 0x7FFFFFFF, v9) != -1 )
          return 0;
        v8 = -2147024882;
      }
    }
    CDynamicStorage::s_DataDestroy(v9, 0LL);
  }
  return (unsigned int)v8;
}
