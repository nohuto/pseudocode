/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d___ @ 0x18006F4B4
 * Callers:
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18006F484 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800664E0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     _lambda_09c37bc196e0db851aa7e7cd46cf620d_::operator() @ 0x18006F63C (_lambda_09c37bc196e0db851aa7e7cd46cf620d_--operator().c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180070F80 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d___(
        CListViewHost *this,
        __int64 a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  CListViewHost *v7; // rcx
  int WorkAreasWithDPI; // edi
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  int ImageManagerForWorkArea; // eax
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) )
    return 0LL;
  v5 = lambda_09c37bc196e0db851aa7e7cd46cf620d_::operator()(a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v15 = 0LL;
      lpMem = 0LL;
      v17 = 0LL;
      p_lpMem = &lpMem;
      v18 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v15, &v17);
      if ( v18 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v17;
        if ( v9 )
          CZeroInitNew::operator delete(v9);
      }
      if ( WorkAreasWithDPI < 0 )
      {
        v6 = -2147024875;
        if ( WorkAreasWithDPI != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE40,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI);
          v6 = WorkAreasWithDPI;
        }
LABEL_23:
        v14 = lpMem;
        lpMem = 0LL;
        if ( v14 )
          CZeroInitNew::operator delete(v14);
        return v6;
      }
      v10 = 0LL;
      if ( v15 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v10,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v19);
          v6 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_09c37bc196e0db851aa7e7cd46cf620d_::operator()(a2);
          v6 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3655LL;
            goto LABEL_22;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          if ( ++v10 >= v15 )
            goto LABEL_14;
        }
        v13 = 3653LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        goto LABEL_23;
      }
LABEL_14:
      v12 = lpMem;
      lpMem = 0LL;
      if ( v12 )
        CZeroInitNew::operator delete(v12);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE37,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
