/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18039F250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x180071774 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18039FD7C (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  int v2; // ecx
  unsigned int v3; // eax
  bool v4; // zf
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+30h] [rbp-48h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v10; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (char *)this + 716);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v10, 0x1000008u, 0);
  if ( (*((_BYTE *)&v10 + 28) & 0x10) == 0 || (*((_BYTE *)this + 716) & 2) != 0 )
    v2 = 0;
  else
    v2 = 8;
  v3 = v2 | (_DWORD)this[96] & 0xFFFFFFF7;
  v4 = ((_BYTE)this[114] & 0x20) == 0;
  *((_DWORD *)this + 192) = v3;
  if ( v4 )
  {
    v9 = !IsEncryptedFileOverlayEnabled();
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v9);
    v5 = *((_DWORD *)this + 192) ^ (*((_DWORD *)this + 192) ^ (4 * v9)) & 4;
  }
  else
  {
    v5 = v3 & 0xFFFFFFFB;
  }
  *((_DWORD *)this + 192) = v5;
  if ( !this[104] )
    return 0LL;
  v6 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), (v5 & 8) != 0);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1162,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
