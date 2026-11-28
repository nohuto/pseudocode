/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18039FD7C
 * Callers:
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18039F250 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180398A98 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  *(_QWORD *)v5 = &v7;
  v2 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___(
         this,
         (__int64)v5);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE53,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
