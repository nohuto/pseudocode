/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180434128
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180434424 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804354E8 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     WPP_SF_SSd @ 0x180436648 (WPP_SF_SSd.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        CLockScreenApplicationManagerBase *this,
        HKEY hKey,
        _SECURITY_ATTRIBUTES *pSA,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        wchar_t *pszAppId,
        wchar_t *pszParentAppId,
        bool fNCBEnabled)
{
  _SECURITY_ATTRIBUTES *v8; // r14
  unsigned int v10; // edi
  int v11; // ebx
  LSTATUS v12; // eax
  _BYTE *v13; // r15
  CLockScreenApplicationManagerBase *v14; // rcx
  signed int v15; // r14d
  LSTATUS v16; // eax
  CLockScreenApplicationManagerBase *v17; // rcx
  unsigned int v18; // r10d
  __int64 v19; // r9
  const wchar_t *v20; // rax
  unsigned int dwAppOrder; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *cchAppId; // [rsp+68h] [rbp-98h] BYREF
  unsigned int cApps; // [rsp+70h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES *v25; // [rsp+78h] [rbp-88h]
  wchar_t *v26; // [rsp+80h] [rbp-80h]
  WCHAR szAppId[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = pSA;
  v25 = pSA;
  v26 = pszParentAppId;
  if ( type == LSAC_TILE )
  {
    v10 = 1;
  }
  else if ( type == LSAC_BADGE )
  {
    v10 = 7;
  }
  else
  {
    v10 = type == LSAC_ALARM;
  }
  cchAppId = 0LL;
  if ( !is_mul_ok(v10, 1uLL) )
    return (unsigned int)-2147024362;
  v11 = CTCoAllocPolicy::Alloc((void *)v10, 1, v10, (void **)&cchAppId);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cApps, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v11 = v12;
  if ( v12 > 0 )
    v11 = (unsigned __int16)v12 | 0x80070000;
  v13 = cchAppId;
  v14 = (CLockScreenApplicationManagerBase *)&WPP_GLOBAL_Control;
  if ( v11 < 0 )
    goto LABEL_36;
  if ( !cApps )
    goto LABEL_28;
  v15 = cApps - 1;
  while ( v15 >= 0 )
  {
    LODWORD(cchAppId) = 260;
    v16 = SHEnumKeyExW(hKey, v15, szAppId, (LPDWORD)&cchAppId);
    v11 = v16;
    if ( v16 > 0 )
      v11 = (unsigned __int16)v16 | 0x80070000;
    if ( v11 < 0 )
    {
      v14 = (CLockScreenApplicationManagerBase *)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_26;
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, v15, v11);
    }
    else if ( SHRegGetDWORD(hKey, szAppId, L"UiOrder", &dwAppOrder) < 0 || dwAppOrder >= v10 )
    {
      CLockScreenApplicationManagerBase::_RemoveAppByAppId(v17, hKey, type, szAppId, 0LL);
    }
    else
    {
      v13[dwAppOrder] = 1;
    }
    v14 = (CLockScreenApplicationManagerBase *)&WPP_GLOBAL_Control;
LABEL_26:
    --v15;
    if ( v11 < 0 )
      break;
  }
  v8 = v25;
LABEL_28:
  if ( v11 >= 0 )
  {
    v18 = v10;
    v19 = 0LL;
    do
    {
      if ( (unsigned int)v19 >= v10 )
        break;
      v14 = (CLockScreenApplicationManagerBase *)(unsigned int)v19;
      if ( v13[v19] )
        v14 = (CLockScreenApplicationManagerBase *)v18;
      v19 = (unsigned int)(v19 + 1);
      v18 = (unsigned int)v14;
    }
    while ( (_DWORD)v14 == v10 );
    if ( v18 < v10 )
      v11 = CLockScreenApplicationManagerBase::_AddAppAtOrder(v14, hKey, v8, type, pszAppId, v26, v18, fNCBEnabled, 0LL);
    goto LABEL_45;
  }
LABEL_36:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    if ( type == LSAC_TILE )
    {
      v20 = L"Tile";
    }
    else if ( type == LSAC_BADGE )
    {
      v20 = L"Badge";
    }
    else
    {
      v20 = L"Alarm";
      if ( type != LSAC_ALARM )
        v20 = L"Unknown";
    }
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
      pszAppId,
      v20,
      v11);
  }
LABEL_45:
  CoTaskMemFree_0(v13);
  return (unsigned int)v11;
}
