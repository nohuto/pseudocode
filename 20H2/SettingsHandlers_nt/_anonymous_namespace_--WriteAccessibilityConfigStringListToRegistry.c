/*
 * XREFs of _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801E769C
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801E78B8 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_S @ 0x1801D2974 (WPP_SF_S.c)
 *     WPP_SF_SSd @ 0x1801D2A98 (WPP_SF_SSd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801E33F0 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801E3430 (--1_Trace@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
        HKEY hKey,
        const unsigned __int16 *a2,
        int *lpValueName,
        BYTE *lpData)
{
  HKEY v8; // rbx
  LSTATUS v9; // ecx
  __int64 v10; // r8
  const wchar_t *v11; // rsi
  unsigned int v12; // eax
  __int64 v13; // rcx
  void *v14; // rdx
  USHORT v15; // dx
  __int64 v16; // rax
  LSTATUS v17; // ecx
  unsigned int v18; // edi
  __int64 cbData; // [rsp+28h] [rbp-48h]
  HKEY phkResult[2]; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v22[2]; // [rsp+40h] [rbp-30h] BYREF
  HKEY v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+60h] [rbp-10h]
  unsigned int v26; // [rsp+A0h] [rbp+30h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v26 = 0;
  v22[0] = (const WCHAR *)&v26;
  v22[1] = (const WCHAR *)L"`anonymous-namespace'::WriteAccessibilityConfigStringListToRegistry";
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    _Trace::_Trace((_Trace *)v22, a2, lpValueName);
  v8 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  phkResult[0] = 0LL;
  v9 = RegOpenKeyExW(hKey, (LPCWSTR)a2, 0, 0x20006u, phkResult);
  if ( !v9 )
  {
    v9 = 0;
    v8 = phkResult[0];
    v23 = phkResult[0];
  }
  v11 = L"HKCU";
  if ( hKey == HKEY_LOCAL_MACHINE )
    v11 = L"HKLM";
  if ( v9 )
  {
    v12 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 <= 0 )
      v12 = v9;
    v26 = v12;
    v13 = WPP_GLOBAL_Control;
    v14 = &WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v15 = 22;
LABEL_22:
      LODWORD(cbData) = v12;
      WPP_SF_SSd(
        *(_QWORD *)(v13 + 16),
        v15,
        &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
        (const WCHAR *)v11,
        (const WCHAR *)a2,
        cbData);
    }
  }
  else
  {
    if ( !lpData )
      ATL::AtlThrowImpl(-2147467259);
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&lpData[2 * v16] );
    v17 = RegSetValueExW(v8, (LPCWSTR)lpValueName, 0, 1u, lpData, 2 * v16 + 2);
    if ( v17 )
    {
      v12 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 <= 0 )
        v12 = v17;
      v26 = v12;
      v13 = WPP_GLOBAL_Control;
      v14 = &WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v15 = 23;
        goto LABEL_22;
      }
    }
    else
    {
      v14 = &WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x18u,
          &WPP_042787a166273becbfe0b0e9bdc1af6c_Traceguids,
          (const WCHAR *)lpData);
    }
  }
  v18 = v26;
  if ( v8 )
    RegCloseKey(v8);
  _Trace::~_Trace(v22, (__int64)v14, v10);
  return v18;
}
