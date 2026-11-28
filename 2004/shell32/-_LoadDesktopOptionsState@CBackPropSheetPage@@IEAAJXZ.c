/*
 * XREFs of ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804E8FD4
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x1804E92F0 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     IsNonEnumPolicySet @ 0x1802B9E0C (IsNonEnumPolicySet.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadDesktopOptionsState(CBackPropSheetPage *this)
{
  int *v2; // rbx
  __int64 i; // rdi
  unsigned int v4; // ebp
  __int64 v5; // r14
  _DWORD *v6; // rsi
  __int64 v7; // r12
  BOOL BoolValueFromHKCUHKLM; // eax
  int v9; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR pszKey[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pwszKey[264]; // [rsp+250h] [rbp-248h] BYREF

  v2 = (int *)((char *)this + 5396);
  for ( i = 0LL; i <= 1; ++i )
  {
    StringCchPrintfW(
      pszKey,
      260LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_1805DA5F8[i]);
    v4 = 0;
    v5 = 0LL;
    v6 = &unk_1805DA628;
    do
    {
      v7 = *((_QWORD *)v6 - 2);
      if ( !v2[12 * i - 24] )
      {
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(pszKey, *((PCWSTR *)v6 - 2), 0);
        v2[12 * i - 24] = 0;
        *((_DWORD *)this + 12 * i + 2 * v5 + 1324) = BoolValueFromHKCUHKLM;
      }
      if ( *v6 && i == 1 )
      {
        pcbData[0] = 4;
        StringCchPrintfW(
          pwszKey,
          260LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          v7);
        if ( SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 0xFFFF, 0LL, (char *)this + 8 * (int)v4 + 5396, pcbData) )
        {
          *v2 = 0;
          v9 = 0;
        }
        else
        {
          v9 = *v2;
        }
        if ( (v9 & 0x100000) != 0 )
        {
          *(v2 - 25) = 1;
          *(v2 - 13) = 1;
        }
      }
      if ( v6[1] && i == 1 && (unsigned int)IsNonEnumPolicySet(*((_QWORD *)v6 - 1)) )
      {
        v2[1] = 1;
        *(v2 - 25) = 1;
        *(v2 - 13) = 1;
      }
      ++v4;
      ++v5;
      v2 += 2;
      v6 += 8;
    }
    while ( v4 < 6 );
    v2 = (int *)((char *)this + 5396);
  }
  return 0LL;
}
