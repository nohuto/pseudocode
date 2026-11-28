/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C990
 * Callers:
 *     _lambda_ed8f180d5af35dfbd8f560932de8af53_::operator() @ 0x18011EF94 (_lambda_ed8f180d5af35dfbd8f560932de8af53_--operator().c)
 * Callees:
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18002CA64 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x18002D1AC (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // edi
  int ImageManagerForWorkArea; // ebx
  unsigned __int64 v10; // rax
  _QWORD *v12; // rbx
  struct tagLVWORKAREAWITHDPI *v13; // rsi
  int v14; // [rsp+20h] [rbp-48h] BYREF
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
    v12 = v16;
    v13 = v17;
    if ( v17 != *v16 )
    {
      CZeroInitNew::operator delete(*v16);
      *v12 = v13;
    }
  }
  ImageManagerForWorkArea = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    if ( WorkAreasWithDPI < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB1,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        v14);
      ImageManagerForWorkArea = WorkAreasWithDPI;
    }
    else
    {
      LOBYTE(v14) = 0;
      v10 = MapPositionToNearestWorkArea(v19, v15, a2, (bool *)&v14);
      ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v10, a3, a4);
      if ( ImageManagerForWorkArea >= 0 )
        ImageManagerForWorkArea = 0;
    }
  }
  CZeroInitNew::operator delete(v19);
  return (unsigned int)ImageManagerForWorkArea;
}
