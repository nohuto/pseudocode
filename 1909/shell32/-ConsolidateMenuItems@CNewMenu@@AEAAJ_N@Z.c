/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x18049C818
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18049F3A0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18002CBF0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18002CD38 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2ba78b75839928aefc55fdfdc56bbcc9___ @ 0x18049BBC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_2ba78b75839928aefc55fdfdc56bbcc9___.c)
 *     ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x1804A01E8 (-ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ.c)
 */

__int64 __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  char v3; // si
  unsigned int v4; // ebx
  void *v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char)a2;
  v4 = 0;
  wil::details::ResetEvent(this[19], a2);
  if ( !CNewMenu::ShouldUpdateExtCache((CNewMenu *)this) && !v3 )
    goto LABEL_5;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_2ba78b75839928aefc55fdfdc56bbcc9___();
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1742LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    wil::details::SetEvent(this[19], v5);
  }
  return v4;
}
