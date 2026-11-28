/*
 * XREFs of ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804D8EA4
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804E7B20 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

int __fastcall CDesktopIconPropSheetPage::_MergeDeskIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  wchar_t **v3; // rbx
  int result; // eax
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // rsi
  wchar_t **v9; // r14
  WCHAR propName[64]; // [rsp+30h] [rbp-B8h] BYREF

  v3 = &off_1805DA540;
  result = 0;
  v6 = 1323LL;
  do
  {
    if ( (__int64)v3 > (__int64)&off_1805DA548 )
      break;
    v7 = 0;
    v8 = 0LL;
    v9 = &off_1805DA488;
    do
    {
      if ( v7 >= 6 )
        break;
      result = StringCchPrintfW(propName, 59LL, L"%s%s", *v3, *v9);
      if ( result >= 0 )
        result = PSPropertyBag_WriteBOOL(a2, propName, *((_DWORD *)this + v6 + v8));
      ++v7;
      ++v8;
      v9 += 4;
    }
    while ( result >= 0 );
    ++v3;
    v6 += 6LL;
  }
  while ( result >= 0 );
  return result;
}
