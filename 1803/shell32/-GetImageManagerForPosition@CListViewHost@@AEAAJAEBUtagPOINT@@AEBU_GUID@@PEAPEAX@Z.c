/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C26C
 * Callers:
 *     _lambda_a179b0ed8f829c02efdbc3015f57ffc1_::operator() @ 0x18039AA0C (_lambda_a179b0ed8f829c02efdbc3015f57ffc1_--operator().c)
 * Callees:
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x18000F988 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18014C364 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // edi
  _QWORD *v9; // rbx
  struct tagLVWORKAREAWITHDPI *v10; // rsi
  int ImageManagerForWorkArea; // ebx
  unsigned __int64 v12; // rax
  bool v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  void **v16; // [rsp+30h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v19; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  v15 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v16 = (void **)&v19;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v15, &v17);
  if ( v18 )
  {
    v9 = v16;
    v10 = v17;
    if ( v17 != *v16 )
    {
      CZeroInitNew::operator delete(*v16);
      *v9 = v10;
    }
  }
  ImageManagerForWorkArea = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    if ( WorkAreasWithDPI >= 0 )
    {
      v14 = 0;
      v12 = MapPositionToNearestWorkArea(v19, v15, a2, &v14);
      ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v12, a3, a4);
      if ( ImageManagerForWorkArea >= 0 )
        ImageManagerForWorkArea = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB1,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
  }
  CZeroInitNew::operator delete(v19);
  return (unsigned int)ImageManagerForWorkArea;
}
