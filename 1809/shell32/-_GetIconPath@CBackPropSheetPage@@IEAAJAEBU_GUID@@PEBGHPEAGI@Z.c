/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x1804C0540
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804BF750 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int v8; // esi
  const WCHAR *v9; // r12
  GUID **v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-28h]

  v8 = -2147467259;
  v9 = &pszStart;
  v10 = &off_1805AE510;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)&(*v10)->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v12 )
      v12 = *(_QWORD *)(*v10)->Data4 - *(_QWORD *)a2->Data4;
    if ( !v12 && !StrCmpIW(v9, (PCWSTR)&unk_1805AE518 + 32 * (__int64)(int)v11) )
      break;
    ++v11;
    v10 += 8;
    if ( v11 >= 5 )
      return v8;
  }
  v14 = *((_DWORD *)this + 262 * (int)v11 + 275);
  return (unsigned int)StringCchPrintfW(a5, 260LL, L"%s,%d", (char *)this + 1048 * (int)v11 + 580, v14);
}
