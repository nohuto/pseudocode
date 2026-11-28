/*
 * XREFs of _lambda_033e1d2bb90ac8e7492909d5f740d7bf_::operator() @ 0x18007C418
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C24E4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180048830 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___ @ 0x18007AFE0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453__.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_033e1d2bb90ac8e7492909d5f740d7bf_::operator()(CListViewHost **a1)
{
  CListViewHost *v2; // rcx
  bool v3; // bl
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  void *v7; // rcx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+38h] [rbp-28h] BYREF
  char v12; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9[0] = 0LL;
  lpMem = 0LL;
  v11 = 0LL;
  p_lpMem = &lpMem;
  v2 = *a1;
  v12 = 1;
  v3 = (int)CListViewHost::GetWorkAreasWithDPI(v2, v9, &v11) >= 0;
  if ( v12 )
  {
    v4 = *p_lpMem;
    *p_lpMem = v11;
    if ( v4 )
      CZeroInitNew::operator delete(v4);
  }
  if ( v3 )
  {
    v9[0] = (unsigned __int64)*a1;
    v9[1] = (unsigned __int64)&lpMem;
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___(
           (CListViewHost *)v9[0],
           (__int64)v9);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0F,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
  }
  else
  {
    v6 = 0;
  }
  v7 = lpMem;
  lpMem = 0LL;
  if ( v7 )
    CZeroInitNew::operator delete(v7);
  return v6;
}
