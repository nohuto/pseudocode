/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800AD9E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x18006EB80 (SHGetSetSettings.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B1EE8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800BFE70 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  int v2; // ecx
  unsigned int v3; // eax
  bool v4; // zf
  unsigned int v5; // eax
  int v7; // eax
  unsigned int v8; // ebx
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
    v9 = 0;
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
  v7 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), (v5 & 8) != 0);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1161,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
