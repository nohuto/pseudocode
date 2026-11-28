/*
 * XREFs of ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x1800486D0
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800489D0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180048830 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x1800A2064 (-AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

bool __fastcall CListViewHost::IsSameAsPreviousWorkAreas(
        CListViewHost *this,
        const struct tagLVWORKAREAWITHDPI *a2,
        int a3)
{
  char v5; // bl
  void *v6; // rcx
  bool v7; // bl
  void *v8; // rcx
  unsigned __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v12; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+38h] [rbp-18h]
  void *lpMem; // [rsp+40h] [rbp-10h] BYREF

  v10 = 0LL;
  lpMem = 0LL;
  v12 = 0LL;
  p_lpMem = &lpMem;
  v5 = 1;
  v13 = 1;
  if ( (int)CListViewHost::GetWorkAreasWithDPI(this, &v10, &v12) < 0 || !v10 || a3 != (_DWORD)v10 )
    v5 = 0;
  if ( v13 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v12;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
  }
  if ( v5 )
    v7 = AreWorkAreasEqual(a2, (const struct tagLVWORKAREAWITHDPI *)lpMem, a3);
  else
    v7 = 0;
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  return v7;
}
