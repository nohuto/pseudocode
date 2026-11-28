/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0
 * Callers:
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18002C75C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C990 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800989B8 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180098AE4 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180098BF4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180098D70 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb___ @ 0x180098EFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb__.c)
 *     _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18009C70C (_lambda_2bfb56c20518e9c5c1e4c318275099bb_--operator().c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x18009E57C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x18009F19C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180407C78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x180409960 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180028E5C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  struct tagLVWORKAREAWITHDPI *v10; // rbx
  int v11; // eax
  struct tagLVWORKAREAWITHDPI *v12; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 784) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 108) + 752LL))(
         *((_QWORD *)this + 108),
         &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v16 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 108))(
             *((_QWORD *)this + 108),
             &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
             &v17);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x383,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v8,
          v16);
        goto LABEL_9;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&v18, (int)v16);
      v10 = v18;
      if ( v18 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagLVWORKAREAWITHDPI *))(*(_QWORD *)v17 + 1160LL))(
                v17,
                v16,
                v18);
        v9 = v11;
        if ( v11 >= 0 )
        {
          *a2 = (int)v16;
          v12 = v10;
          v10 = 0LL;
          *a3 = v12;
          v9 = 0;
LABEL_8:
          CZeroInitNew::operator delete(v10);
LABEL_9:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          return v9;
        }
        v15 = (unsigned int)v11;
        v14 = 904LL;
      }
      else
      {
        v9 = -2147024882;
        v14 = 902LL;
        v15 = 2147942414LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v15,
        v16);
      goto LABEL_8;
    }
    return 2147942421LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x37F,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6,
    v16);
  return v7;
}
