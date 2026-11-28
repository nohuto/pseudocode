/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___ @ 0x18007AFE0
 * Callers:
 *     _lambda_033e1d2bb90ac8e7492909d5f740d7bf_::operator() @ 0x18007C418 (_lambda_033e1d2bb90ac8e7492909d5f740d7bf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180048830 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _lambda_ec888f3efa483e2d0fa9fdd5c6093453_::operator() @ 0x18007AE3C (_lambda_ec888f3efa483e2d0fa9fdd5c6093453_--operator().c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18007C358 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___(
        CListViewHost *this,
        __int64 a2)
{
  __int64 v2; // r8
  int v5; // eax
  unsigned int v6; // ebx
  CListViewHost *v7; // rcx
  int WorkAreasWithDPI; // edi
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  int ImageManagerForWorkArea; // eax
  void *v12; // rcx
  __int64 v14; // rdx
  void *v15; // rcx
  unsigned __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+30h] [rbp-30h] BYREF
  char v19; // [rsp+38h] [rbp-28h]
  void *v20; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *((_QWORD *)this + 113);
  if ( !v2 || !*((_QWORD *)this + 111) )
    return 0LL;
  v5 = lambda_ec888f3efa483e2d0fa9fdd5c6093453_::operator()(a2, 0LL, v2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v16 = 0LL;
      lpMem = 0LL;
      v18 = 0LL;
      p_lpMem = &lpMem;
      v19 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v16, &v18);
      if ( v19 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v18;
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
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI,
            v16);
          v6 = WorkAreasWithDPI;
        }
LABEL_23:
        v15 = lpMem;
        lpMem = 0LL;
        if ( v15 )
          CZeroInitNew::operator delete(v15);
        return v6;
      }
      v10 = 0LL;
      if ( v16 )
      {
        while ( 1 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v10,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v20);
          v6 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_ec888f3efa483e2d0fa9fdd5c6093453_::operator()(a2, v10, (__int64)v20);
          v6 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v14 = 3655LL;
            goto LABEL_22;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          if ( ++v10 >= v16 )
            goto LABEL_13;
        }
        v14 = 3653LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea,
          v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        goto LABEL_23;
      }
LABEL_13:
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
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5,
    v16);
  return v6;
}
