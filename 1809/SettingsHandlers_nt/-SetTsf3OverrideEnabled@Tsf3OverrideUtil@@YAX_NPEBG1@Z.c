/*
 * XREFs of ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90
 * Callers:
 *     ?SetConvergedEMEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1800547C4 (-SetConvergedEMEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetConvergedEMEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180054880 (-SetConvergedEMEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180054A10 (-SetTsf3OverrideEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z @ 0x18004F190 (-CreateTsf3OverrideKeyPath@Tsf3OverrideUtil@@YA_NPEAGKPEBG1@Z.c)
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051E44 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?TryOpenTipKey@Tsf3OverrideUtil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBGW4RequiredAccess@1@@Z @ 0x180054BF0 (-TryOpenTipKey@Tsf3OverrideUtil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHK.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Tsf3OverrideUtil::SetTsf3OverrideEnabled(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int8 v6; // di
  unsigned __int16 *v7; // rdx
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // eax
  unsigned int lpData; // [rsp+20h] [rbp-248h]
  unsigned int lpDataa; // [rsp+20h] [rbp-248h]
  int Data; // [rsp+30h] [rbp-238h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v6 = (unsigned __int8)this;
  if ( Tsf3OverrideUtil::IsTsf3ProfileSupported(this, a2, a3) )
  {
    memset_0(SubKey, 0, 0x208uLL);
    if ( Tsf3OverrideUtil::CreateTsf3OverrideKeyPath((wchar_t *)SubKey, v7, (__int64)a2, a3) )
    {
      Data = v6 ^ 1;
      v8 = RegSetKeyValueW(HKEY_CURRENT_USER, SubKey, L"NoTsf3Override", 4u, &Data, 4u);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x1B5,
          (unsigned int)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
          (const char *)v8,
          lpData);
    }
    Tsf3OverrideUtil::TryOpenTipKey(&hKey, a2);
    if ( hKey )
    {
      Data = v6 ^ 1;
      v9 = RegSetValueExW(hKey, L"NoTsf3Override", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v9 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x1BD,
          (unsigned int)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
          (const char *)v9,
          lpDataa);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  }
}
