/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x18040E238
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18040F34C (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x18040F60C (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     IItem_GetString @ 0x1804E92EC (IItem_GetString.c)
 */

__int64 __fastcall CListViewHost::_GetInfoTipText(
        CListViewHost *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        LPVOID *a4)
{
  int String; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi
  int v10; // eax
  unsigned __int16 *v11; // rbx
  unsigned int v12; // edi
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int16 *v15; // rdi
  void *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  String = IItem_GetString(a2, a2, &pv);
  if ( String < 0 )
    goto LABEL_13;
  if ( a3 )
  {
    v7 = -1LL;
    v20 = 0LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    v9 = v8 + v7 + 1;
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, (__int64)pv, a3, v9, v18, (char **)&v20);
    v11 = v20;
    String = v10;
    if ( v10 >= 0 )
    {
      v12 = v9 + 1;
      String = StringCchCatW(v20, v12, (char *)L"\n");
      if ( String >= 0 )
      {
        String = StringCchCatW(v11, v12, (char *)pv);
        if ( String >= 0 )
        {
          v13 = pv;
          pv = 0LL;
          CoTaskMemFree(v13);
          v14 = pv;
          v15 = v11;
          pv = 0LL;
          v11 = 0LL;
          CoTaskMemFree(v14);
          pv = v15;
        }
      }
    }
    CoTaskMemFree(v11);
  }
  if ( String < 0 )
  {
LABEL_13:
    v16 = pv;
  }
  else
  {
    v16 = 0LL;
    *a4 = pv;
  }
  pv = 0LL;
  CoTaskMemFree(v16);
  return (unsigned int)String;
}
