/*
 * XREFs of ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x18001EA40
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000BE40 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000BE98 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180019B68 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 *     WPP_SF_sS @ 0x18001CAF8 (WPP_SF_sS.c)
 */

__int64 __fastcall CTabTipProcessInfo::_GetPath(CTabTipProcessInfo *this, BYTE *a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  unsigned int v5; // edi
  DWORD v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 *v9; // rsi
  __int64 v10; // rcx
  BYTE *v11; // rdi
  unsigned __int16 *v12; // rax
  WCHAR *v13; // rsi
  DWORD v14; // eax
  CServiceModule *v15; // rcx
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  hKey = 0LL;
  v5 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"CLSID\\{054AAE20-4BEA-4347-8A35-64A533254A9D}\\LocalServer32",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 2 * v3;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, &Type, a2, &cbData) || (v6 = Type, Type - 1 > 1) )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
          "PENSERVICE_CTabTipProcessInfo::_GetPath");
      }
      goto LABEL_23;
    }
    if ( *(_WORD *)a2 == 34 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&a2[2 * v7] );
      if ( (unsigned int)v7 <= 2 || *(_WORD *)&a2[2 * (unsigned int)(v7 - 1)] != 34 )
      {
LABEL_23:
        RegCloseKey(hKey);
        goto LABEL_27;
      }
      v8 = (unsigned int)(v7 - 2);
      v9 = (unsigned __int16 *)(a2 + 2);
      v10 = (unsigned int)v8;
      v11 = a2;
      while ( v10 )
      {
        *(_WORD *)v11 = *v9++;
        v11 += 2;
        --v10;
      }
      *(_WORD *)&a2[2 * v8] = 0;
    }
    v5 = 1;
    if ( v6 == 2 )
    {
      v5 = 0;
      v12 = (unsigned __int16 *)operator new[](saturated_mul(v3, 2uLL));
      v13 = (WCHAR *)v12;
      if ( v12 )
      {
        if ( !(unsigned int)StringCchCopyW(v12, v3, (size_t *)a2) )
        {
          v14 = ExpandEnvironmentStringsW(v13, (LPWSTR)a2, v3 - 1);
          if ( !v14 || v14 < (unsigned int)v3 )
            v5 = 1;
        }
      }
      operator delete[](v13);
    }
    goto LABEL_23;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    goto LABEL_32;
  GetLastError();
  WPP_SF_sD(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    0x10u,
    (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
    "PENSERVICE_CTabTipProcessInfo::_GetPath");
LABEL_27:
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
        "PENSERVICE_CTabTipProcessInfo::_GetPath",
        (__int64)a2);
    }
    return v5;
  }
  v15 = WPP_GLOBAL_Control;
LABEL_32:
  if ( v15 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v15 + 2),
      0x12u,
      (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_GetPath");
  return v5;
}
