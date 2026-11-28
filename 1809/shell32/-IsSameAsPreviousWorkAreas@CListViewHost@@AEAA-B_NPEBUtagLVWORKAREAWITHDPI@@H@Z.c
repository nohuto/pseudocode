/*
 * XREFs of ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18002C75C
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18002C440 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18002D2C0 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x18002D400 (-AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
  void **v11; // [rsp+28h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v12; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+38h] [rbp-18h]
  struct tagLVWORKAREAWITHDPI *v14; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v10 = 0LL;
  v14 = 0LL;
  v6 = 1;
  v11 = (void **)&v14;
  v12 = 0LL;
  v13 = 1;
  if ( (int)CListViewHost::GetWorkAreasWithDPI(this, &v10, &v12) < 0 || !v10 || a3 != (_DWORD)v10 )
    v6 = 0;
  if ( v13 )
  {
    v7 = v11;
    v8 = v12;
    if ( v12 != *v11 )
    {
      CZeroInitNew::operator delete(*v11);
      *v7 = v8;
    }
  }
  if ( v6 )
    v3 = AreWorkAreasEqual(a2, v14, a3);
  CZeroInitNew::operator delete(v14);
  return v3;
}
