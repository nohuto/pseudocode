/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___ @ 0x180398F80
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1803A58B4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18014C364 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_99c697c978c46e62e33577a2ae8e2a10_::operator() @ 0x18039A990 (_lambda_99c697c978c46e62e33577a2ae8e2a10_--operator().c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___(
        CListViewHost *this,
        __int64 a2)
{
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // edi
  struct tagLVWORKAREAWITHDPI *v6; // r14
  unsigned int v7; // ebx
  void *v8; // r14
  __int64 v9; // rdi
  int ImageManagerForWorkArea; // eax
  __int64 v12; // rdx
  struct tagLVWORKAREAWITHDPI *v13; // [rsp+28h] [rbp-28h] BYREF
  char v14; // [rsp+30h] [rbp-20h]
  void *v15; // [rsp+38h] [rbp-18h] BYREF
  void *lpMem; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !*((_QWORD *)this + 113) )
    return 0LL;
  if ( !*((_QWORD *)this + 111) )
    return 0LL;
  *(_DWORD *)(*(_QWORD *)a2 + 916LL) = 0;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v15 = 0LL;
  lpMem = 0LL;
  v13 = 0LL;
  v14 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, (unsigned __int64 *)&v15, &v13);
  if ( v14 )
  {
    v6 = v13;
    if ( v13 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v6;
    }
  }
  v7 = -2147024875;
  if ( WorkAreasWithDPI == -2147024875 )
    goto LABEL_19;
  if ( WorkAreasWithDPI >= 0 )
  {
    v8 = v15;
    v9 = 0LL;
    if ( v15 )
    {
      while ( 1 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v9,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v15);
        v7 = ImageManagerForWorkArea;
        if ( ImageManagerForWorkArea < 0 )
          break;
        ImageManagerForWorkArea = lambda_99c697c978c46e62e33577a2ae8e2a10_::operator()(a2, v9, v15);
        v7 = ImageManagerForWorkArea;
        if ( ImageManagerForWorkArea < 0 )
        {
          v12 = 3654LL;
          goto LABEL_18;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        if ( ++v9 >= (unsigned __int64)v8 )
          goto LABEL_14;
      }
      v12 = 3652LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      goto LABEL_19;
    }
LABEL_14:
    CZeroInitNew::operator delete(lpMem);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE3F,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)WorkAreasWithDPI);
  v7 = WorkAreasWithDPI;
LABEL_19:
  CZeroInitNew::operator delete(lpMem);
  return v7;
}
