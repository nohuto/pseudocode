/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180499D64
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18049C4E0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A18D8 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008166C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9ee19401e51301511766c87822a3b2cd___ @ 0x1804991B0 (Windows--Internal--ComTaskPool--QueueTask__lambda_9ee19401e51301511766c87822a3b2cd___.c)
 *     ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x18049D718 (-ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ.c)
 */

__int64 __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, char a2)
{
  unsigned int v4; // ebx
  void *v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  if ( !CNewMenu::ShouldUpdateExtCache((CNewMenu *)this) && !a2 )
    goto LABEL_5;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_9ee19401e51301511766c87822a3b2cd___();
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x897,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    wil::details::SetEvent(this[19], v5);
  }
  return v4;
}
