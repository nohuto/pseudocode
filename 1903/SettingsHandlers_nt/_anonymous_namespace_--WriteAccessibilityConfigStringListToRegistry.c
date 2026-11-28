/*
 * XREFs of _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18008AA74
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801F85B8 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800AAB40 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800ABA5C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800AD44C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x1801E3ECC (WPP_SF_S.c)
 *     WPP_SF_SSd @ 0x1801E3FE0 (WPP_SF_SSd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F4294 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F433C (--1_Trace@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  signed int v8; // eax
  unsigned int v9; // r9d
  const wchar_t *v10; // rdi
  __int64 v11; // rcx
  int v12; // edx
  signed int v13; // eax
  unsigned int v14; // ebx
  _BYTE v16[16]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF
  int v18; // [rsp+80h] [rbp+20h] BYREF

  v18 = 0;
  _Trace::_Trace((_Trace *)v16, L"`anonymous-namespace'::WriteAccessibilityConfigStringListToRegistry", &v18);
  memset(v17, 0, sizeof(v17));
  v8 = ATL::CRegKey::Open((ATL::CRegKey *)v17, hKey, lpSubKey, 0x20006u);
  v10 = L"HKLM";
  if ( hKey != HKEY_LOCAL_MACHINE )
    v10 = L"HKCU";
  if ( v8 )
  {
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v18 = v8;
    v11 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v12 = 22;
LABEL_15:
      WPP_SF_SSd(
        *(_QWORD *)(v11 + 16),
        v12,
        (unsigned int)&WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids,
        (_DWORD)v10,
        (__int64)lpSubKey,
        v18,
        -2LL);
    }
  }
  else
  {
    v13 = ATL::CRegKey::SetStringValue((ATL::CRegKey *)v17, a3, a4, v9);
    if ( v13 )
    {
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
      v18 = v13;
      v11 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v12 = 23;
        goto LABEL_15;
      }
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    {
      WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24LL, &WPP_19eb6b59ebf538bc6febf85749de5a4f_Traceguids, a4);
    }
  }
  v14 = v18;
  ATL::CRegKey::Close((ATL::CRegKey *)v17);
  _Trace::~_Trace((_Trace *)v16);
  return v14;
}
