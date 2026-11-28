/*
 * XREFs of ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x1804A8530
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x18049BB10 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 */

void __fastcall CMenuSFToolbar::_Dropped(CMenuSFToolbar *this, __int64 a2, int a3)
{
  int v4; // ebp
  int v5; // ebx
  const wchar_t *v6; // r9
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  DWORD pcbData[4]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-458h] BYREF
  _WORD pvData[264]; // [rsp+260h] [rbp-248h] BYREF

  CSFToolbar::_Dropped(this, a2, a3);
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = L".Default";
    if ( !v5 )
      v6 = L"Explorer";
    v7 = StringCchPrintfW(pszSubKey, 260LL, L"AppEvents\\Schemes\\Apps\\%s\\%s\\.current", v6, L"MoveMenuItem");
    if ( v7 >= 0
      && (pcbData[0] = 520, !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 0LL, pvData, pcbData))
      && pcbData[0]
      && pvData[0] )
    {
      v5 ^= 1u;
      if ( PlaySoundW(L"MoveMenuItem", 0LL, (v5 << 22) | 0x292013) )
        break;
    }
    else
    {
      if ( !v7 )
        break;
      v5 ^= 1u;
    }
    if ( v4 )
      break;
    v4 = 1;
  }
  v8 = *((_QWORD *)this + 52);
  *((_DWORD *)this + 124) &= ~0x20u;
  v9 = v8 + 40;
  if ( !v8 )
    v9 = 0LL;
  IUnknown_QueryServiceExec(v9, &SID_SMenuBandTop, &CLSID_MenuBand, 7LL, 0, 0LL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) &= ~0x1000u;
}
