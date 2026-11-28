/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_13e705a0f0b75c1e2ef0da886cf9cf71___ @ 0x1800736DC
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800739DC (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180065C20 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800664E0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180070F80 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_13e705a0f0b75c1e2ef0da886cf9cf71___(
        CListViewHost *this,
        __int64 a2)
{
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // edi
  void *v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // r14
  int ImageManagerForWorkArea; // eax
  int v10; // ebx
  void *v11; // rcx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  void *v16; // rcx
  unsigned __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v19; // [rsp+30h] [rbp-30h] BYREF
  char v20; // [rsp+38h] [rbp-28h]
  void *v21; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) || !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v17 = 0LL;
  lpMem = 0LL;
  v19 = 0LL;
  p_lpMem = &lpMem;
  v20 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, &v17, &v19);
  if ( v20 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v19;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v7 = 0LL;
    if ( v17 )
    {
      v8 = 916LL;
      while ( 1 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v7,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v21);
        v10 = ImageManagerForWorkArea;
        if ( ImageManagerForWorkArea < 0 )
          break;
        if ( v7
          && (v13 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v21 + 144LL))(
                      v21,
                      *(_QWORD *)(*(_QWORD *)a2 + 1088LL),
                      v8 + *(_QWORD *)a2),
              v10 = v13,
              v13 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE82,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v13);
        }
        else
        {
          v10 = 0;
        }
        if ( v10 < 0 )
        {
          v14 = (unsigned int)v10;
          v15 = 3655LL;
          goto LABEL_24;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        ++v7;
        v8 += 4LL;
        if ( v7 >= v17 )
          goto LABEL_15;
      }
      v14 = (unsigned int)ImageManagerForWorkArea;
      v15 = 3653LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      goto LABEL_25;
    }
LABEL_15:
    v11 = lpMem;
    lpMem = 0LL;
    if ( v11 )
      CZeroInitNew::operator delete(v11);
    return 0LL;
  }
  v10 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE40,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    v10 = WorkAreasWithDPI;
  }
LABEL_25:
  v16 = lpMem;
  lpMem = 0LL;
  if ( v16 )
    CZeroInitNew::operator delete(v16);
  return (unsigned int)v10;
}
