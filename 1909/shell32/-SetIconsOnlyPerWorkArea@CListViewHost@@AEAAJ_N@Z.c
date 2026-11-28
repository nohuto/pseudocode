/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18007381C
 * Callers:
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x180052390 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800739DC (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9___ @ 0x180073854 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9__.c)
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9___(this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE54,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
