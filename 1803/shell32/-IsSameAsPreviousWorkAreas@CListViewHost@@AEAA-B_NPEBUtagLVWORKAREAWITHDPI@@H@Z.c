/*
 * XREFs of ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18008140C
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x180081AB0 (-AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool __fastcall CListViewHost::IsSameAsPreviousWorkAreas(
        CListViewHost *this,
        const struct tagLVWORKAREAWITHDPI *a2,
        int a3)
{
  bool v3; // bl
  char v6; // r14
  _QWORD *v7; // rdi
  struct tagLVWORKAREAWITHDPI *v8; // rsi
  unsigned __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v12; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+38h] [rbp-18h]
  void *lpMem; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v10 = 0LL;
  lpMem = 0LL;
  v6 = 1;
  p_lpMem = &lpMem;
  v12 = 0LL;
  v13 = 1;
  if ( (int)CListViewHost::GetWorkAreasWithDPI(this, &v10, &v12) < 0 || !v10 || a3 != (_DWORD)v10 )
    v6 = 0;
  if ( v13 )
  {
    v7 = p_lpMem;
    v8 = v12;
    if ( v12 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v7 = v8;
    }
  }
  if ( v6 )
    v3 = AreWorkAreasEqual(a2, (const struct tagLVWORKAREAWITHDPI *)lpMem, a3);
  CZeroInitNew::operator delete(lpMem);
  return v3;
}
