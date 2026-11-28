/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F07C
 * Callers:
 *     _lambda_194e84eb603eaf5986d392a0d97e9187_::operator() @ 0x18006EF7C (_lambda_194e84eb603eaf5986d392a0d97e9187_--operator().c)
 *     _lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_::operator() @ 0x1801156A4 (_lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800664E0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800668C4 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180070F80 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // edi
  void *v9; // rax
  unsigned __int64 v10; // rax
  int ImageManagerForWorkArea; // ebx
  void *v12; // rcx
  bool v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  void *lpMem; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v15 = 0LL;
  lpMem = 0LL;
  v17 = 0LL;
  p_lpMem = &lpMem;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v15, &v17);
  if ( v18 )
  {
    v9 = *p_lpMem;
    *p_lpMem = v17;
    if ( v9 )
      CZeroInitNew::operator delete(v9);
  }
  if ( WorkAreasWithDPI < 0 )
  {
    ImageManagerForWorkArea = -2147024875;
    if ( WorkAreasWithDPI != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB2,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
  }
  else
  {
    v14 = 0;
    v10 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, v15, a2, &v14);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v10, a3, a4);
    if ( ImageManagerForWorkArea >= 0 )
      ImageManagerForWorkArea = 0;
  }
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    CZeroInitNew::operator delete(v12);
  return (unsigned int)ImageManagerForWorkArea;
}
