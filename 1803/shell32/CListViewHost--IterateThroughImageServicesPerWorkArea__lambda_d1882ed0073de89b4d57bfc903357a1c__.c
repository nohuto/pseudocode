/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x1803992C0
 * Callers:
 *     _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18039A168 (_lambda_2bfb56c20518e9c5c1e4c318275099bb_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18014C364 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_d1882ed0073de89b4d57bfc903357a1c_::operator() @ 0x18039AB78 (_lambda_d1882ed0073de89b4d57bfc903357a1c_--operator().c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___(
        CListViewHost *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CListViewHost *v7; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v9; // r14
  void *v10; // r14
  __int64 v11; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v13; // rdx
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  void *v16; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( *((_QWORD *)this + 113) && *((_QWORD *)this + 111) )
  {
    v4 = lambda_d1882ed0073de89b4d57bfc903357a1c_::operator()(a2, 0LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE36,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v16 = 0LL;
      lpMem = 0LL;
      v14 = 0LL;
      v15 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, (unsigned __int64 *)&v16, &v14);
      if ( v15 )
      {
        v9 = v14;
        if ( v14 != lpMem )
        {
          CZeroInitNew::operator delete(lpMem);
          lpMem = v9;
        }
      }
      v5 = -2147024875;
      if ( WorkAreasWithDPI == -2147024875 )
        goto LABEL_22;
      if ( WorkAreasWithDPI < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE3F,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)WorkAreasWithDPI);
        v5 = WorkAreasWithDPI;
LABEL_22:
        CZeroInitNew::operator delete(lpMem);
        return v5;
      }
      v10 = v16;
      v11 = 0LL;
      if ( v16 )
      {
        while ( 1 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v11,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v16);
          v5 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_d1882ed0073de89b4d57bfc903357a1c_::operator()(a2, v11);
          v5 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3654LL;
            goto LABEL_21;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          if ( ++v11 >= (unsigned __int64)v10 )
            goto LABEL_17;
        }
        v13 = 3652LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        goto LABEL_22;
      }
LABEL_17:
      CZeroInitNew::operator delete(lpMem);
    }
  }
  return 0LL;
}
