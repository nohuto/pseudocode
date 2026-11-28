/*
 * XREFs of _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18039A168
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x1803992C0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 */

__int64 __fastcall lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator()(CListViewHost **a1)
{
  CListViewHost *v2; // rcx
  bool v3; // si
  _QWORD *v4; // rbx
  struct tagLVWORKAREAWITHDPI *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+38h] [rbp-28h] BYREF
  char v12; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v9[0] = 0LL;
  lpMem = 0LL;
  v11 = 0LL;
  p_lpMem = &lpMem;
  v2 = *a1;
  v12 = 1;
  v3 = (int)CListViewHost::GetWorkAreasWithDPI(v2, v9, &v11) >= 0;
  if ( v12 )
  {
    v4 = p_lpMem;
    v5 = v11;
    if ( v11 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v4 = v5;
    }
  }
  if ( v3 )
  {
    v9[0] = (unsigned __int64)*a1;
    v9[1] = (unsigned __int64)&lpMem;
    v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___(
           (CListViewHost *)v9[0],
           (__int64)v9);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0E,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = 0;
  }
  CZeroInitNew::operator delete(lpMem);
  return v7;
}
