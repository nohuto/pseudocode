/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180098BF4
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18002CA64 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___(
        CListViewHost *this,
        __int64 a2)
{
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // edi
  _QWORD *v6; // rbx
  struct tagLVWORKAREAWITHDPI *v7; // r14
  int v8; // ebx
  unsigned __int64 v9; // rdi
  __int64 v10; // r14
  int ImageManagerForWorkArea; // eax
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+30h] [rbp-30h] BYREF
  char v19; // [rsp+38h] [rbp-28h]
  void *v20; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( !*((_QWORD *)this + 113) || !*((_QWORD *)this + 111) || !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v16 = 0LL;
  lpMem = 0LL;
  v18 = 0LL;
  p_lpMem = &lpMem;
  v19 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, &v16, &v18);
  if ( v19 )
  {
    v6 = p_lpMem;
    v7 = v18;
    if ( v18 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v6 = v7;
    }
  }
  v8 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    if ( WorkAreasWithDPI >= 0 )
    {
      v9 = 0LL;
      if ( v16 )
      {
        v10 = 916LL;
        while ( 1 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v9,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v20);
          v8 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          if ( v9
            && (v13 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v20 + 144LL))(
                        v20,
                        *(_QWORD *)(*(_QWORD *)a2 + 1088LL),
                        v10 + *(_QWORD *)a2),
                v8 = v13,
                v13 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3713LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v13);
          }
          else
          {
            v8 = 0;
          }
          if ( v8 < 0 )
          {
            v14 = (unsigned int)v8;
            v15 = 3654LL;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          ++v9;
          v10 += 4LL;
          if ( v9 >= v16 )
            goto LABEL_16;
        }
        v14 = (unsigned int)ImageManagerForWorkArea;
        v15 = 3652LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(retaddr, v15, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        goto LABEL_24;
      }
LABEL_16:
      CZeroInitNew::operator delete(lpMem);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3647LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    v8 = WorkAreasWithDPI;
  }
LABEL_24:
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v8;
}
