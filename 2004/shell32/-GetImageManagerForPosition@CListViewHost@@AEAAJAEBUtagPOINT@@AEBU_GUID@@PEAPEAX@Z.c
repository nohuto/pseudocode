/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B05C
 * Callers:
 *     _lambda_a3942e2fce0b4a379b77329997fb71dd_::operator() @ 0x1801280F8 (_lambda_a3942e2fce0b4a379b77329997fb71dd_--operator().c)
 *     _lambda_d2aeca8f52441417d2c187131a2b68f2_::operator() @ 0x1801284B4 (_lambda_d2aeca8f52441417d2c187131a2b68f2_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18007B100 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x18007B1C0 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18007B254 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // edi
  unsigned __int64 v9; // rax
  int ImageManagerForWorkArea; // ebx
  void *v11; // rax
  void *v12; // rcx
  int v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  void *lpMem; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v15 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v17 = 0LL;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v15, &v17);
  if ( v18 )
  {
    v11 = *p_lpMem;
    *p_lpMem = v17;
    if ( v11 )
      CZeroInitNew::operator delete(v11);
  }
  if ( WorkAreasWithDPI < 0 )
  {
    ImageManagerForWorkArea = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB4,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        v14);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
  }
  else
  {
    v9 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, v15, a2, (bool *)&v14);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v9, a3, a4);
    if ( ImageManagerForWorkArea >= 0 )
      ImageManagerForWorkArea = 0;
  }
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  return (unsigned int)ImageManagerForWorkArea;
}
