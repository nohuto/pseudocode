/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800386E4
 * Callers:
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800357F0 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800385A0 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0___ @ 0x180126B80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0__.c)
 */

__int64 __fastcall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v6) = a2;
  v2 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0___(this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE56,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2,
      (int)&v6);
  return v3;
}
