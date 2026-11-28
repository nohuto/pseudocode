/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B254
 * Callers:
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18003871C (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18007AF7C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B05C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800CC98C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___ @ 0x180126980 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0___ @ 0x180126B80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145___ @ 0x180126D7C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___ @ 0x180126F78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___ @ 0x180127148 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267___ @ 0x18012733C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40___ @ 0x180127530 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40__.c)
 *     _lambda_15fd5c0386fdc94863442d694f7e3d16_::operator() @ 0x1801276F8 (_lambda_15fd5c0386fdc94863442d694f7e3d16_--operator().c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18042B4F8 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18003F768 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // edi
  struct tagLVWORKAREAWITHDPI *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  struct tagLVWORKAREAWITHDPI *v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  void *lpMem; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 800) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 110) + 752LL))(
         *((_QWORD *)this + 110),
         &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v18 )
    {
      v19 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 110);
      v9 = **v8;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      v10 = v9(v8, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x385,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v10,
          v18);
LABEL_12:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        return v11;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (int)v18);
      v12 = (struct tagLVWORKAREAWITHDPI *)lpMem;
      if ( lpMem )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v19 + 1160LL))(v19, v18, lpMem);
        v11 = v15;
        if ( v15 >= 0 )
        {
          *a2 = (int)v18;
          v16 = v12;
          v12 = 0LL;
          *a3 = v16;
          v11 = 0;
LABEL_10:
          if ( v12 )
            CZeroInitNew::operator delete(v12);
          goto LABEL_12;
        }
        v13 = (unsigned int)v15;
        v14 = 906LL;
      }
      else
      {
        v11 = -2147024882;
        v13 = 2147942414LL;
        v14 = 904LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v13,
        v18);
      goto LABEL_10;
    }
    return 2147942421LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x381,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6,
    v18);
  return v7;
}
