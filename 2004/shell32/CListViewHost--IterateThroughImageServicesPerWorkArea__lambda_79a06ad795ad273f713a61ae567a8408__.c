/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___ @ 0x180127148
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800BAFD0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18007AF00 (--_V@YAXPEAX@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18007B100 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B254 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_79a06ad795ad273f713a61ae567a8408_::operator() @ 0x180127E74 (_lambda_79a06ad795ad273f713a61ae567a8408_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___(
        CListViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CListViewHost *v5; // rcx
  int WorkAreasWithDPI; // esi
  void *v7; // rcx
  __int64 v8; // rsi
  int ImageManagerForWorkArea; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **v16; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( *((_QWORD *)this + 115) && *((_QWORD *)this + 113) )
  {
    v2 = ((__int64 (*)(void))lambda_79a06ad795ad273f713a61ae567a8408_::operator())();
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE39,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v15 = 0LL;
      v20 = 0LL;
      v16 = &v20;
      v17 = 0LL;
      v18 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v5, &v15, &v17);
      if ( v18 )
      {
        v7 = *v16;
        *v16 = v17;
        if ( v7 )
          operator delete[](v7);
      }
      if ( WorkAreasWithDPI < 0 )
      {
        v3 = -2147024875;
        if ( WorkAreasWithDPI != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE42,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI);
          v3 = WorkAreasWithDPI;
        }
LABEL_23:
        v14 = v20;
        v20 = 0LL;
        if ( v14 )
          operator delete[](v14);
        return v3;
      }
      v8 = 0LL;
      if ( v15 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v8,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v19);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_79a06ad795ad273f713a61ae567a8408_::operator()(v11, v10, v19);
          v3 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3657LL;
            goto LABEL_22;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          if ( ++v8 >= v15 )
            goto LABEL_17;
        }
        v13 = 3655LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        goto LABEL_23;
      }
LABEL_17:
      v12 = v20;
      v20 = 0LL;
      if ( v12 )
        operator delete[](v12);
    }
  }
  return 0LL;
}
