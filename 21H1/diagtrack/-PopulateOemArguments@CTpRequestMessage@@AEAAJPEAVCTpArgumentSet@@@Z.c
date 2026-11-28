/*
 * XREFs of ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x18006B768
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006720C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180168148 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOemArguments(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  bool v5; // cc
  void *v6; // rsi
  const struct std::nothrow_t *v7; // rdx
  void *v8; // rdi
  DWORD i; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int *v12; // r9
  const struct std::nothrow_t *v13; // rdx
  DWORD cbData; // [rsp+60h] [rbp-20h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-1Ch] BYREF
  DWORD Type; // [rsp+68h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-10h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+B0h] [rbp+30h] BYREF
  int v20; // [rsp+B4h] [rbp+34h]
  DWORD cbMaxValueLen; // [rsp+C0h] [rbp+40h] BYREF
  DWORD cValues; // [rsp+C8h] [rbp+48h] BYREF

  v20 = HIDWORD(this);
  hKey = 0LL;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient\\OEMInfo", 0, 0x101u, &hKey);
  v4 = v3;
  v5 = v3 <= 0;
  if ( v3
    || (v3 = RegQueryInfoKeyW(
               hKey,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               &cValues,
               &cbMaxValueNameLen,
               &cbMaxValueLen,
               0LL,
               0LL),
        v4 = v3,
        v5 = v3 <= 0,
        v3) )
  {
    if ( !v5 )
      v4 = (unsigned __int16)v3 | 0x80070000;
  }
  else if ( cValues )
  {
    v6 = operator new[](saturated_mul(++cbMaxValueNameLen, 2uLL));
    if ( v6 )
    {
      cbMaxValueLen += (((_BYTE)cbMaxValueLen + 2) & 1) + 2;
      v8 = operator new[](cbMaxValueLen);
      if ( v8 )
      {
        for ( i = 0; i < cValues; ++i )
        {
          memset_0(v6, 0, 2LL * cbMaxValueNameLen);
          memset_0(v8, 0, cbMaxValueLen);
          cchValueName = cbMaxValueNameLen;
          cbData = cbMaxValueLen;
          if ( !RegEnumValueW(hKey, i, (LPWSTR)v6, &cchValueName, 0LL, &Type, (LPBYTE)v8, &cbData)
            && Type == 1
            && (unsigned int)_o__wcsicmp(v6, L"OEMOptionalInfoId", v10, v11) )
          {
            *((_WORD *)v8 + ((unsigned __int64)cbData >> 1) - 1) = 0;
            CStringMap::AddToken(
              (struct CTpArgumentSet *)((char *)a2 + 8),
              (const wchar_t *)v6,
              (const wchar_t *)v8,
              v12);
          }
        }
        v4 = 0;
      }
      else
      {
        v4 = -2147024882;
      }
      operator delete(v6, v7);
      if ( v8 )
        operator delete(v8, v13);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  else
  {
    v4 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
