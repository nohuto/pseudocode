/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___ @ 0x180126F78
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180038830 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18007AF00 (--_V@YAXPEAX@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18007B100 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B254 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_55639725d496f82b6b09f3b24f767728_::operator() @ 0x180127A04 (_lambda_55639725d496f82b6b09f3b24f767728_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___(
        CListViewHost *this,
        __int64 a2)
{
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // edi
  void *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int ImageManagerForWorkArea; // eax
  void *v10; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void **v15; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+38h] [rbp-28h]
  void *v18; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*((_QWORD *)this + 115) )
    return 0LL;
  if ( !*((_QWORD *)this + 113) )
    return 0LL;
  *(_DWORD *)(*(_QWORD *)a2 + 932LL) = 0;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v14 = 0LL;
  v19 = 0LL;
  v15 = &v19;
  v16 = 0LL;
  v17 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, &v14, &v16);
  if ( v17 )
  {
    v6 = *v15;
    *v15 = v16;
    if ( v6 )
      operator delete[](v6);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v8 = 0LL;
    if ( v14 )
    {
      while ( 1 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v8,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v18);
        v7 = ImageManagerForWorkArea;
        if ( ImageManagerForWorkArea < 0 )
          break;
        ImageManagerForWorkArea = lambda_55639725d496f82b6b09f3b24f767728_::operator()(a2, v8, v18);
        v7 = ImageManagerForWorkArea;
        if ( ImageManagerForWorkArea < 0 )
        {
          v12 = 3657LL;
          goto LABEL_19;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        if ( ++v8 >= v14 )
          goto LABEL_14;
      }
      v12 = 3655LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      goto LABEL_20;
    }
LABEL_14:
    v10 = v19;
    v19 = 0LL;
    if ( v10 )
      operator delete[](v10);
    return 0LL;
  }
  v7 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE42,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    v7 = WorkAreasWithDPI;
  }
LABEL_20:
  v13 = v19;
  v19 = 0LL;
  if ( v13 )
    operator delete[](v13);
  return v7;
}
