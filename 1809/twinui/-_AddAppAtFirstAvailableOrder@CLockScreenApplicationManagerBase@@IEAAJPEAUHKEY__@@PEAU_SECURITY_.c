/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804199A8
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041B020 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 *     WPP_SF_dd @ 0x1801F1FCC (WPP_SF_dd_ea_1801F1FCC.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180419CA4 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041AD60 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     WPP_SF_SSd @ 0x18041BED0 (WPP_SF_SSd.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        __int64 a1,
        HKEY a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // r14
  unsigned int v10; // edi
  int v11; // ebx
  LSTATUS v12; // eax
  _BYTE *v13; // r15
  unsigned __int64 v14; // rcx
  signed int v15; // r14d
  LSTATUS v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // r10d
  __int64 v19; // r9
  const wchar_t *v20; // rax
  LPDWORD lpcSubKeys; // [rsp+20h] [rbp-E0h]
  int lpcValues; // [rsp+38h] [rbp-C8h]
  unsigned int v24; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcchName[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  WCHAR pszName[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = a3;
  v27 = a3;
  v28 = a6;
  if ( a4 == 1 )
  {
    v10 = 1;
  }
  else if ( a4 == 2 )
  {
    v10 = 7;
  }
  else
  {
    v10 = a4 == 16;
  }
  *(_QWORD *)pcchName = 0LL;
  if ( !is_mul_ok(v10, 1uLL) )
    return (unsigned int)-2147024362;
  v11 = CTCoAllocPolicy::Alloc((void *)v10, 1, v10, (void **)pcchName);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v12 = RegQueryInfoKeyW(a2, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v11 = v12;
  if ( v12 > 0 )
    v11 = (unsigned __int16)v12 | 0x80070000;
  v13 = *(_BYTE **)pcchName;
  v14 = (unsigned __int64)&WPP_GLOBAL_Control;
  if ( v11 < 0 )
    goto LABEL_36;
  if ( !cSubKeys )
    goto LABEL_28;
  v15 = cSubKeys - 1;
  while ( v15 >= 0 )
  {
    pcchName[0] = 260;
    v16 = SHEnumKeyExW(a2, v15, pszName, pcchName);
    v11 = v16;
    if ( v16 > 0 )
      v11 = (unsigned __int16)v16 | 0x80070000;
    if ( v11 < 0 )
    {
      v14 = (unsigned __int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_26;
      LODWORD(lpcSubKeys) = v11;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
        v15,
        lpcSubKeys);
    }
    else if ( SHRegGetDWORD(a2, pszName, (const WCHAR *)L"UiOrder", &v24) < 0 || v24 >= v10 )
    {
      CLockScreenApplicationManagerBase::_RemoveAppByAppId(v17, a2, a4, pszName, 0LL);
    }
    else
    {
      v13[v24] = 1;
    }
    v14 = (unsigned __int64)&WPP_GLOBAL_Control;
LABEL_26:
    --v15;
    if ( v11 < 0 )
      break;
  }
  v8 = v27;
LABEL_28:
  if ( v11 >= 0 )
  {
    v18 = v10;
    v19 = 0LL;
    do
    {
      if ( (unsigned int)v19 >= v10 )
        break;
      v14 = (unsigned int)v19;
      if ( v13[v19] )
        v14 = v18;
      v19 = (unsigned int)(v19 + 1);
      v18 = v14;
    }
    while ( (_DWORD)v14 == v10 );
    if ( v18 < v10 )
    {
      LOBYTE(lpcValues) = a7;
      v11 = CLockScreenApplicationManagerBase::_AddAppAtOrder(v14, a2, v8, a4, a5, v28, v18, lpcValues, 0LL);
    }
    goto LABEL_45;
  }
LABEL_36:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    if ( a4 == 1 )
    {
      v20 = (const wchar_t *)L"Tile";
    }
    else if ( a4 == 2 )
    {
      v20 = L"Badge";
    }
    else
    {
      v20 = L"Alarm";
      if ( a4 != 16 )
        v20 = (const wchar_t *)L"Unknown";
    }
    WPP_SF_SSd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      43,
      (unsigned int)&WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
      a5,
      (__int64)v20,
      v11);
  }
LABEL_45:
  CoTaskMemFree_0(v13);
  return (unsigned int)v11;
}
