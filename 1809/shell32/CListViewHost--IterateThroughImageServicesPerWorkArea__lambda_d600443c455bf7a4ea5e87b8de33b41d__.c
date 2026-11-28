/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x18009E57C
 * Callers:
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18009E54C (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18002CA64 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator() @ 0x18009C520 (_lambda_d600443c455bf7a4ea5e87b8de33b41d_--operator().c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___(
        CListViewHost *this,
        CListViewHost **a2)
{
  __int64 *v2; // r8
  int v6; // eax
  unsigned int v7; // ebx
  CListViewHost *v8; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v10; // r14
  void *v11; // r14
  __int64 v12; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  void *v18; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = (__int64 *)*((_QWORD *)this + 113);
  if ( !v2 || !*((_QWORD *)this + 111) )
    return 0LL;
  v6 = lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator()(a2, (__int64)a2, v2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    v18 = 0LL;
    lpMem = 0LL;
    v16 = 0LL;
    v17 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v8, (unsigned __int64 *)&v18, &v16);
    if ( v17 )
    {
      v10 = v16;
      if ( v16 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v10;
      }
    }
    v7 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v11 = v18;
        v12 = 0LL;
        if ( v18 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v12,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v18);
            v7 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v15 = 3652LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_d600443c455bf7a4ea5e87b8de33b41d_::operator()(a2, v14, (__int64 *)v18);
            v7 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            if ( ++v12 >= (unsigned __int64)v11 )
              goto LABEL_15;
          }
          v15 = 3654LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)ImageManagerForWorkArea);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          goto LABEL_19;
        }
LABEL_15:
        CZeroInitNew::operator delete(lpMem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3647LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v7 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3638LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
