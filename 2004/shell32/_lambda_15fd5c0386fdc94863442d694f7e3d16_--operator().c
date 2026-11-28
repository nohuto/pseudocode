/*
 * XREFs of _lambda_15fd5c0386fdc94863442d694f7e3d16_::operator() @ 0x1801276F8
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCCD4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18007AF00 (--_V@YAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B254 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___ @ 0x180126980 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2__.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_15fd5c0386fdc94863442d694f7e3d16_::operator()(CListViewHost **a1)
{
  bool v2; // bl
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  unsigned __int64 v8[2]; // [rsp+20h] [rbp-40h] BYREF
  void **v9; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  void *v12; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[0] = 0LL;
  v12 = 0LL;
  v9 = &v12;
  v10 = 0LL;
  v11 = 1;
  v2 = (int)CListViewHost::GetWorkAreasWithDPI(*a1, v8, &v10) >= 0;
  if ( v11 )
  {
    v3 = *v9;
    *v9 = v10;
    if ( v3 )
      operator delete[](v3);
  }
  if ( v2 )
  {
    v8[0] = (unsigned __int64)*a1;
    v8[1] = (unsigned __int64)&v12;
    v4 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___(
           (CListViewHost *)v8[0],
           (__int64)v8);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF11,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  v6 = v12;
  v12 = 0LL;
  if ( v6 )
    operator delete[](v6);
  return v5;
}
