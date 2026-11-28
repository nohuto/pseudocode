/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x18009F19C
 * Callers:
 *     _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18009C70C (_lambda_2bfb56c20518e9c5c1e4c318275099bb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18002CA64 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _lambda_d1882ed0073de89b4d57bfc903357a1c_::operator() @ 0x1800A22AC (_lambda_d1882ed0073de89b4d57bfc903357a1c_--operator().c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___(
        CListViewHost *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CListViewHost *v6; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v8; // r14
  void *v9; // r14
  __int64 v10; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v13; // rdx
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  void *v16; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) )
    return 0LL;
  v4 = lambda_d1882ed0073de89b4d57bfc903357a1c_::operator()(a2, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    v16 = 0LL;
    lpMem = 0LL;
    v14 = 0LL;
    v15 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v6, (unsigned __int64 *)&v16, &v14);
    if ( v15 )
    {
      v8 = v14;
      if ( v14 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v8;
      }
    }
    v5 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v9 = v16;
        v10 = 0LL;
        if ( v16 )
        {
          while ( 1 )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v10,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v16);
            v5 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v13 = 3652LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_d1882ed0073de89b4d57bfc903357a1c_::operator()(a2, v10);
            v5 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            if ( ++v10 >= (unsigned __int64)v9 )
              goto LABEL_14;
          }
          v13 = 3654LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)ImageManagerForWorkArea);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          goto LABEL_19;
        }
LABEL_14:
        CZeroInitNew::operator delete(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3647LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v5 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3638LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
