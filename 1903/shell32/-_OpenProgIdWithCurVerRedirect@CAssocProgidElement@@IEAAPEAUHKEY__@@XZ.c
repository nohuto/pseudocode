/*
 * XREFs of ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x18004BC14
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18004BA88 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180204F10 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HKEY __fastcall CAssocProgidElement::_OpenProgIdWithCurVerRedirect(CAssocProgidElement *this)
{
  const WCHAR *v1; // rbx
  HKEY v3; // rcx
  LSTATUS ValueW; // eax
  WCHAR v5; // cx
  bool v6; // zf
  HKEY v7; // rbx
  HKEY hkey; // [rsp+48h] [rbp-49h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-41h] BYREF
  WCHAR SubKey[64]; // [rsp+58h] [rbp-39h] BYREF

  v1 = (const WCHAR *)((char *)this + 224);
  v3 = (HKEY)*((_QWORD *)this + 7);
  hkey = 0LL;
  if ( !RegOpenKeyExW(v3, v1, 0, 0x20019u, &hkey) && StrCmpICW(L"Excel.Sheet.8", v1) )
  {
    pcbData[0] = 128;
    ValueW = RegGetValueW(hkey, L"CurVer", 0LL, 2u, 0LL, SubKey, pcbData);
    if ( ValueW )
    {
      v5 = 0;
      SubKey[0] = 0;
    }
    else
    {
      v5 = SubKey[0];
    }
    v6 = ValueW == 0;
    if ( ValueW > 0 )
      v6 = 0;
    if ( v6 && v5 )
    {
      v7 = hkey;
      if ( RegOpenKeyExW(*((HKEY *)this + 7), SubKey, 0, 0x20019u, &hkey) )
        return v7;
      if ( RegOpenKeyExW(hkey, L"shell", 0, 0x20019u, (PHKEY)pcbData) )
      {
        if ( !RegOpenKeyExW(v7, L"shell", 0, 0x20019u, (PHKEY)pcbData) )
        {
          RegCloseKey(*(HKEY *)pcbData);
          RegCloseKey(hkey);
          return v7;
        }
      }
      else
      {
        RegCloseKey(*(HKEY *)pcbData);
      }
      RegCloseKey(v7);
    }
  }
  return hkey;
}
