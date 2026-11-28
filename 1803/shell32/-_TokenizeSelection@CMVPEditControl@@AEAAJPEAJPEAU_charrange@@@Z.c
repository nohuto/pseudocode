/*
 * XREFs of ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802A0BE8
 * Callers:
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x1802A0AC4 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800573BC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057B84 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18029C114 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x18029DA20 (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18029E350 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802A0270 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802A087C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802A0E4C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_TokenizeSelection(CMVPEditControl *this, int *a2, struct _charrange *a3)
{
  HWND v4; // rcx
  int v5; // edi
  int *v6; // rbx
  int cchDest; // esi
  void *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // r13
  int v13; // eax
  char *v14; // r12
  HWND v15; // rcx
  char *v16; // rbx
  unsigned int v17; // ebx
  int inserted; // eax
  CMVPEditControl *v19; // rcx
  int v20; // r13d
  HWND v21; // rdi
  unsigned int v22; // ebx
  int v23; // ebx
  HWND v24; // rcx
  unsigned __int16 v26[2]; // [rsp+40h] [rbp-40h] BYREF
  int v27; // [rsp+44h] [rbp-3Ch] BYREF
  int v28; // [rsp+48h] [rbp-38h]
  int v29; // [rsp+4Ch] [rbp-34h] BYREF
  LPWSTR lpDestStr; // [rsp+50h] [rbp-30h] BYREF
  struct _charrange *v31; // [rsp+58h] [rbp-28h]
  int *v32; // [rsp+60h] [rbp-20h]
  int wParam; // [rsp+68h] [rbp-18h] BYREF
  int wParam_4; // [rsp+6Ch] [rbp-14h] BYREF
  LPWSTR lpString; // [rsp+70h] [rbp-10h] BYREF

  v31 = a3;
  v4 = (HWND)*((_QWORD *)this + 44);
  v5 = 0;
  v28 = 0;
  v6 = a2;
  v32 = a2;
  cchDest = GetWindowTextLengthW(v4) + 1;
  v11 = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1u, (unsigned int)cchDest, (void **)&lpString);
  if ( v11 >= 0 )
  {
    v12 = cchDest;
    v13 = _AllocStringWorker<CTLocalAllocPolicy>(v10, v9, 0LL, cchDest, 1LL, &lpDestStr);
    v14 = (char *)lpString;
    v11 = v13;
    if ( v13 >= 0 )
    {
      GetWindowTextW(*((HWND *)this + 44), lpString, cchDest);
      v15 = (HWND)*((_QWORD *)this + 44);
      wParam = 0;
      SendMessageW(v15, 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
      while ( wParam < wParam_4 )
      {
        v16 = (char *)lpDestStr;
        if ( cchDest != LCMapStringW(0x400u, 0x400000u, (LPCWSTR)v14, cchDest, lpDestStr, cchDest) )
          StringCchCopyW(v16, v12, v14);
        CMVPEditControl::_GetEndOfTokenString(
          (PCWSTR *)this,
          (const unsigned __int16 *)v16,
          wParam,
          wParam_4,
          &v29,
          &v27,
          v26);
        v17 = v29 - wParam;
        lpString = (LPWSTR)__PAIR64__(v27, wParam);
        CMVPEditControl::_SetSelEx(this, (const struct _charrange *)&lpString);
        inserted = CMVPEditControl::_InsertValue(this, (const unsigned __int16 *)&v14[2 * wParam], v17, v26[0]);
        v11 = inserted;
        if ( inserted < 0 )
          break;
        if ( inserted )
        {
          v21 = (HWND)*((_QWORD *)this + 44);
          v20 = 0;
          v22 = SendMessageW(v21, 0xB8u, 0LL, 0LL);
          CMVPEditControl::_ReplaceSel((HWND *)this, &pszStart, 1);
          SendMessageW(v21, 0xB9u, v22, 0LL);
          v5 = v28;
        }
        else
        {
          v20 = 1;
        }
        v23 = wParam;
        CMVPEditControl::_AdjustPosition(v19, v31, wParam, v27, v20);
        v24 = (HWND)*((_QWORD *)this + 44);
        wParam_4 += v23 + v20 - v27;
        wParam = v20 + v23;
        GetWindowTextW(v24, (LPWSTR)v14, cchDest);
        v5 += v20;
        v12 = cchDest;
        v28 = v5;
      }
      CMVPEditControl::_UpdateCurrentText(this);
      LocalFree(lpDestStr);
      v6 = v32;
    }
    CoTaskMemFree(v14);
  }
  if ( v6 )
    *v6 = v5;
  return (unsigned int)v11;
}
