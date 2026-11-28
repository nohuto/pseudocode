/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb___ @ 0x180098EFC
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18002CA64 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_667db38336f70ebbe21cfee675859dcb_::operator() @ 0x18009904C (_lambda_667db38336f70ebbe21cfee675859dcb_--operator().c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb___(
        CListViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // esi
  struct tagLVWORKAREAWITHDPI *v6; // r14
  void *v7; // r14
  __int64 v8; // rsi
  int ImageManagerForWorkArea; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rdx
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  void *v16; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) )
    return 0LL;
  v2 = ((__int64 (*)(void))lambda_667db38336f70ebbe21cfee675859dcb_::operator())();
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      return 0LL;
    v16 = 0LL;
    lpMem = 0LL;
    v14 = 0LL;
    v15 = 1;
    WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, (unsigned __int64 *)&v16, &v14);
    if ( v15 )
    {
      v6 = v14;
      if ( v14 != lpMem )
      {
        CZeroInitNew::operator delete(lpMem);
        lpMem = v6;
      }
    }
    v3 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      if ( WorkAreasWithDPI >= 0 )
      {
        v7 = v16;
        v8 = 0LL;
        if ( v16 )
        {
          while ( 1 )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                        this,
                                        v8,
                                        &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                        &v16);
            v3 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
            {
              v13 = 3652LL;
              goto LABEL_18;
            }
            ImageManagerForWorkArea = lambda_667db38336f70ebbe21cfee675859dcb_::operator()(v11, v10, v16);
            v3 = ImageManagerForWorkArea;
            if ( ImageManagerForWorkArea < 0 )
              break;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            if ( ++v8 >= (unsigned __int64)v7 )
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
      v3 = WorkAreasWithDPI;
    }
LABEL_19:
    CZeroInitNew::operator delete(lpMem);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3638LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
