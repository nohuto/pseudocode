/*
 * XREFs of ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F8A40
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F87F4 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CreateMRUListW @ 0x180052CA4 (CreateMRUListW.c)
 *     EnumMRUListW @ 0x180052CF4 (EnumMRUListW.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMRU::Initialize(CACLMRU *this, const unsigned __int16 *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 (__fastcall *MRUListW)(__int64); // rax
  _DWORD v9[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp-38h]
  const unsigned __int16 *v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h]

  v6 = 0;
  if ( StrCmpICW(a2, L"Software\\Microsoft\\Internet Explorer\\TypedURLs")
    && StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths") )
  {
    v9[0] = 40;
    v9[1] = a3;
    v9[2] = 2;
    v10 = -2147483647LL;
    v11 = a2;
    v12 = 0LL;
    *((_DWORD *)this + 8) = StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") == 0;
    MRUListW = CreateMRUListW((__int64)v9);
    *((_QWORD *)this + 6) = MRUListW;
    if ( MRUListW )
      *((_DWORD *)this + 10) = EnumMRUListW((__int64)MRUListW, 0xFFFFFFFF, 0LL, 0);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    *((_DWORD *)this + 8) = 1;
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)this + 3, 0LL) )
      return (unsigned int)-2147467259;
  }
  return v6;
}
