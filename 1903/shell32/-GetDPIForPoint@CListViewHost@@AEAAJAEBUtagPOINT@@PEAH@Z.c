/*
 * XREFs of ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x180409684
 * Callers:
 *     _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x18040823C (_lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_--operator().c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180048830 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x18007A5A8 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetDPIForPoint(CListViewHost *this, const struct tagPOINT *a2, int *a3)
{
  int WorkAreasWithDPI; // edi
  void *v6; // rcx
  unsigned int v7; // ebx
  void *v8; // rcx
  __int64 v9; // rax
  bool v11; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v12 = 0LL;
  lpMem = 0LL;
  v14 = 0LL;
  *a3 = 96;
  p_lpMem = &lpMem;
  v15 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v12, &v14);
  if ( v15 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v14;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
  }
  if ( WorkAreasWithDPI >= 0 )
  {
    v11 = 0;
    v9 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, v12, a2, &v11);
    v8 = lpMem;
    *a3 = *((_DWORD *)lpMem + 5 * v9 + 4);
    v7 = 0;
  }
  else
  {
    v7 = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35C,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v7 = WorkAreasWithDPI;
    }
    v8 = lpMem;
  }
  lpMem = 0LL;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  return v7;
}
