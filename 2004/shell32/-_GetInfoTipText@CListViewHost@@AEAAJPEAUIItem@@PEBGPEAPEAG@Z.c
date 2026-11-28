/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x18042FF6C
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180431238 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x180431538 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     IItem_GetString @ 0x180510D24 (IItem_GetString.c)
 */

// Hidden C++ exception states: #wind=4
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
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdi
  void *v12; // rcx
  unsigned __int16 *v13; // rdi
  void *v14; // rcx
  void *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  String = IItem_GetString(a2, a2, &pv);
  if ( String < 0 )
    goto LABEL_13;
  if ( a3 )
  {
    v19 = 0LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    v9 = v8 + v7 + 1;
    String = _AllocStringWorker<CTCoAllocPolicy>(v8, (__int64)pv, a3, v9, v17, (char **)&v19);
    v10 = v19;
    if ( String >= 0 )
    {
      v11 = v9 + 1;
      String = StringCchCatW(v19, v11, (char *)L"\n");
      if ( String >= 0 )
      {
        String = StringCchCatW(v10, (unsigned int)v11, (char *)pv);
        if ( String >= 0 )
        {
          v12 = pv;
          pv = 0LL;
          CoTaskMemFree(v12);
          v13 = v10;
          v10 = 0LL;
          v19 = 0LL;
          v14 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
          pv = v13;
        }
      }
    }
    CoTaskMemFree(v10);
  }
  if ( String < 0 )
  {
LABEL_13:
    v15 = pv;
  }
  else
  {
    v15 = 0LL;
    *a4 = pv;
  }
  pv = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)String;
}
