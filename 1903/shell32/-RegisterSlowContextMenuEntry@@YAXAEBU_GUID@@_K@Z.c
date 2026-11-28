/*
 * XREFs of ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x18020BE6C
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18004FF1C (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall RegisterSlowContextMenuEntry(const struct _GUID *a1, unsigned __int64 a2)
{
  int v4; // r10d
  int v5; // r8d
  __int64 v6; // r11
  __int64 v7; // r9
  unsigned int v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-20h] BYREF
  DWORD Type; // [rsp+5Ch] [rbp-1Ch] BYREF

  hKey = 0LL;
  Type = 3;
  cbData = 100;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          &hKey,
          0LL) )
  {
    RegQueryValueExW(hKey, L"SlowContextMenuEntries", 0LL, &Type, &byte_180680910, &cbData);
    v4 = 0;
    v5 = 0;
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      v8 = *((_DWORD *)&byte_180680910 + 5 * v7 + 4);
      v9 = *((_DWORD *)&byte_180680910 + 5 * v6 + 4);
      v10 = v7;
      if ( v8 >= v9 )
        v10 = v6;
      v6 = v10;
      v11 = v5;
      if ( v8 >= v9 )
        v11 = v4;
      v4 = v11;
      v12 = *(_QWORD *)(&byte_180680910 + 20 * v5) - *(_QWORD *)&a1->Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(&byte_180680910 + 20 * v5 + 8) - *(_QWORD *)a1->Data4;
      if ( !v12 )
        break;
      ++v5;
      ++v7;
      if ( v5 >= 5 )
        goto LABEL_13;
    }
    v4 = v5;
LABEL_13:
    if ( a2 > *((unsigned int *)&byte_180680910 + 5 * v4 + 4) )
    {
      *((_DWORD *)&byte_180680910 + 5 * v4 + 4) = a2;
      *(struct _GUID *)(&byte_180680910 + 20 * v4) = *a1;
    }
    RegSetValueExW(hKey, L"SlowContextMenuEntries", 0, 3u, &byte_180680910, 0x64u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
