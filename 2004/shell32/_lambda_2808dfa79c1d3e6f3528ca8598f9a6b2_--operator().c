/*
 * XREFs of _lambda_2808dfa79c1d3e6f3528ca8598f9a6b2_::operator() @ 0x1801277FC
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___ @ 0x180126980 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180080924 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x1800B04D8 (-SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2808dfa79c1d3e6f3528ca8598f9a6b2_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v11; // eax
  int v12; // ebx
  CListViewHost *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  struct _IMAGELIST *v17; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = 5 * a2;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)a1,
                                     *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20 * a2 + 16));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         PhysicalIconSizeAdjustedForDPI,
         *(unsigned int *)(**(_QWORD **)(a1 + 8) + 4 * v6 + 16));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)a3 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v11 = v10(a3, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v17);
    v12 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF06,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v11,
        (int)v17);
    v13 = *(CListViewHost **)a1;
    if ( v12 < 0 )
    {
      v14 = CListViewHost::SetImageListForWorkArea(v13, v4, 0LL);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 3853LL;
        goto LABEL_10;
      }
    }
    else
    {
      v14 = CListViewHost::SetImageListForWorkArea(v13, v4, v17);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 3848LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v14);
LABEL_12:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        return v9;
      }
    }
    v9 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF04,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
