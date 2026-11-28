/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800963EC
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800962F0 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x180096528 (-Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x1800965CC (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::Init(
        CListViewHost *this,
        struct IShellFolder2 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int Instance; // ebx
  _QWORD *v6; // r14
  _DWORD *v7; // rbx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 106);
  if ( Instance < 0 )
  {
    v9 = 399LL;
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 808);
    Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 (char *)this + 808);
    if ( Instance < 0 )
    {
      v9 = 400LL;
    }
    else
    {
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 816);
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
        (char *)this + 824);
      Instance = CSelectionManager_CreateInstance(*((HWND *)this + 104), (struct CSelectionManager **)this + 108);
      if ( Instance < 0 )
      {
        v9 = 407LL;
      }
      else
      {
        v7 = operator new(0x28uLL);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &CImageServicesSink::`vftable';
          v7[6] = GetCurrentThreadId();
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 138) = v7;
        if ( v7 )
        {
          Instance = IconLayoutEngine::Init(
                       (CListViewHost *)((char *)this + 216),
                       (CListViewHost *)((char *)this + 72),
                       a2);
          if ( Instance >= 0 )
            return 0LL;
          v9 = 410LL;
        }
        else
        {
          Instance = -2147024882;
          v9 = 408LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Instance,
    v10);
  return (unsigned int)Instance;
}
