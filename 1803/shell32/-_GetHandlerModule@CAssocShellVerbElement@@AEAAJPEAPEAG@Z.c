/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180014BFC
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180014700 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014950 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x180015BE4 (SHRegGetStringValueMergeWow64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, unsigned __int16 **a2)
{
  int String; // ebx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r9
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v11[128]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v12[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((__int64)this + 8, 0x2010007u, 0LL, a2);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v11, 0x80uLL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v11, 0LL, v12) < 0 )
      {
        StringCchPrintfW(v11, 0x80uLL, L"CLSID\\%s\\LocalServer32", pv);
        String = SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v11, 0LL, v12);
        if ( String < 0 )
          goto LABEL_7;
        v7 = -1LL;
        do
          ++v7;
        while ( v12[v7] );
      }
      else
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v12[v7] );
      }
      String = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (unsigned int)v12, v7, 260, (__int64)a2);
    }
LABEL_7:
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  return (unsigned int)String;
}
