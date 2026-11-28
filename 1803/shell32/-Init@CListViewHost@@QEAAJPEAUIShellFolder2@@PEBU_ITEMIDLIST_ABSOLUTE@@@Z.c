/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039D564
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1803A6CDC (CListViewHost_CreateInstance.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18039B0A4 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1804D9650 (-Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z.c)
 */

__int64 __fastcall CListViewHost::Init(
        CListViewHost *this,
        struct IShellFolder2 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int Instance; // ebx
  __int64 v6; // rdx
  _QWORD *v8; // r14
  _DWORD *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 104);
  if ( Instance < 0 )
  {
    v6 = 397LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v8 = (_QWORD *)((char *)this + 792);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 792);
  if ( Instance < 0 )
  {
    v6 = 398LL;
    goto LABEL_3;
  }
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v8)(
    *v8,
    &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
    (char *)this + 800);
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v8)(
    *v8,
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 808);
  Instance = CSelectionManager_CreateInstance(*((HWND *)this + 102), (struct CSelectionManager **)this + 106);
  if ( Instance < 0 )
  {
    v6 = 405LL;
    goto LABEL_3;
  }
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CImageServicesSink::`vftable';
    v9[6] = GetCurrentThreadId();
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 136) = v9;
  if ( !v9 )
  {
    Instance = -2147024882;
    v6 = 406LL;
    goto LABEL_3;
  }
  Instance = IconLayoutEngine::Init((CListViewHost *)((char *)this + 216), (CListViewHost *)((char *)this + 72), a2);
  if ( Instance < 0 )
  {
    v6 = 408LL;
    goto LABEL_3;
  }
  return 0LL;
}
