/*
 * XREFs of ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800D6D0C
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D7520 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800D7850 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D81F0 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDrive(CShellUrl *this, WCHAR *a2)
{
  int CanContinue; // eax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // r9d
  int v10; // eax
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v14[2]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  CanContinue = CShellUrl::_CanContinue(this);
  v5 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38A,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v5;
  }
  else
  {
    if ( PathGetDriveNumberW(a2) == -1 || a2[2] && *((_DWORD *)a2 + 1) != 92 )
    {
      v6 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38D,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)0x80070057LL);
      return v6;
    }
    StringCchCopyW((char *)v14, 4LL, (char *)a2);
    if ( !(_WORD)v15 )
      v15 = 92;
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation(0LL, 0, &ppidl);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x398,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)(unsigned int)v8);
      v11 = ppidl;
      ppidl = 0LL;
      goto LABEL_11;
    }
    v10 = CShellUrl::_ParseRelativePidl(this, v14, &v13, v9, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0, 1);
    v11 = ppidl;
    v6 = v10;
    ppidl = 0LL;
    if ( v10 < 0 )
    {
LABEL_11:
      CoTaskMemFree(v11);
      return v6;
    }
    CoTaskMemFree(v11);
    return 0LL;
  }
}
