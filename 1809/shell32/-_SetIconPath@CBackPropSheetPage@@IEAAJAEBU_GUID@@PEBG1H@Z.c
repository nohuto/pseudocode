/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x1804C1588
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804BFBB0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v9; // r14d
  const WCHAR *v10; // r13
  GUID **v11; // rsi
  signed int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v16; // rbx
  char v18[528]; // [rsp+20h] [rbp-258h] BYREF

  v9 = -2147467259;
  v10 = &pszStart;
  v11 = &off_1805AE510;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v10 = a3;
  v12 = 0;
  while ( 1 )
  {
    v13 = *(_QWORD *)&(*v11)->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v13 )
      v13 = *(_QWORD *)(*v11)->Data4 - *(_QWORD *)a2->Data4;
    if ( !v13 )
    {
      v14 = v12;
      if ( !StrCmpIW(v10, (PCWSTR)&unk_1805AE518 + 32 * (__int64)v12) )
        break;
    }
    ++v12;
    v11 += 8;
    if ( (unsigned int)v12 >= 5 )
      return v9;
  }
  if ( !a4 || !*a4 )
  {
    v16 = (__int64)v12 << 6;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(*(&off_1805AE510 + 8 * v14 + 6), v18, 260LL) )
      StringCchCopyW(v18, 260LL, *(char **)((char *)&off_1805AE510 + v16 + 48));
    a5 = *(_DWORD *)((char *)&off_1805AE510 + v16 + 56);
    a4 = (unsigned __int16 *)v18;
  }
  StringCchCopyW((char *)this + 1048 * v14 + 580, 260LL, (char *)a4);
  v9 = 0;
  *((_DWORD *)this + 262 * v14 + 275) = a5;
  return v9;
}
