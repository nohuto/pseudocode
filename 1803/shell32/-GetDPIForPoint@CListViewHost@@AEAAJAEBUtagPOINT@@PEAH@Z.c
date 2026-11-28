/*
 * XREFs of ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18039C538
 * Callers:
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x18039A2EC (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 * Callees:
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x18000F988 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetDPIForPoint(CListViewHost *this, const struct tagPOINT *a2, int *a3)
{
  int WorkAreasWithDPI; // edi
  _QWORD *v6; // rbx
  struct tagLVWORKAREAWITHDPI *v7; // rsi
  unsigned int v8; // ebx
  struct tagLVWORKAREAWITHDPI *v9; // rcx
  __int64 v10; // rax
  bool v12; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  void **v14; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v15; // [rsp+38h] [rbp-28h] BYREF
  char v16; // [rsp+40h] [rbp-20h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v13 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  *a3 = 96;
  v14 = (void **)&v17;
  v16 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v13, &v15);
  if ( v16 )
  {
    v6 = v14;
    v7 = v15;
    if ( v15 != *v14 )
    {
      CZeroInitNew::operator delete(*v14);
      *v6 = v7;
    }
  }
  v8 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    if ( WorkAreasWithDPI >= 0 )
    {
      v12 = 0;
      v10 = MapPositionToNearestWorkArea(v17, v13, a2, &v12);
      v9 = v17;
      v8 = 0;
      *a3 = *((_DWORD *)v17 + 5 * v10 + 4);
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)WorkAreasWithDPI);
    v8 = WorkAreasWithDPI;
  }
  v9 = v17;
LABEL_9:
  CZeroInitNew::operator delete(v9);
  return v8;
}
