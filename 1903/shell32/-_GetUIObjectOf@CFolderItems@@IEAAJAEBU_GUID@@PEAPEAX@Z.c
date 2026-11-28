/*
 * XREFs of ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180505BB8
 * Callers:
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1805060A0 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1805058E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180505F90 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItems::_GetUIObjectOf(CFolderItems *this, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // ebx
  signed int v6; // ebx
  struct _ITEMID_CHILD **v7; // rbp
  __int64 v8; // rdx
  int v10; // [rsp+40h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)CFolderItems::get_Count(this, &v10) >= 0 && v10 )
  {
    hMem = 0LL;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v5 = CTLocalAllocPolicy::Alloc((void *)v10, 64, 8LL * v10, &hMem);
      if ( hMem )
      {
        v6 = 0;
        if ( v10 > 0 )
        {
          v7 = (struct _ITEMID_CHILD **)hMem;
          do
            CFolderItems::_EnsureItem(this, v6++, v7++);
          while ( v6 < v10 );
        }
        v8 = *((_QWORD *)this + 10);
        if ( v8 )
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HLOCAL, GUID *, _QWORD, void **))(**(_QWORD **)(v8 + 104)
                                                                                                  + 80LL))(
                 *(_QWORD *)(v8 + 104),
                 *(_QWORD *)(v8 + 144),
                 (unsigned int)v10,
                 hMem,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 0LL,
                 a3);
        else
          v5 = -2147418113;
        LocalFree(hMem);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v5;
}
