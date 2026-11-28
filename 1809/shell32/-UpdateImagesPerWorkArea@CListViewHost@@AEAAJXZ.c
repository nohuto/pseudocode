/*
 * XREFs of ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18009E54C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056FF4 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x18009E57C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 */

__int64 __fastcall CListViewHost::UpdateImagesPerWorkArea(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___(this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3700LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
