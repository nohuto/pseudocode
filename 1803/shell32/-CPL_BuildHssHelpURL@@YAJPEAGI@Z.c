/*
 * XREFs of ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x180240E4C
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1800D4EB0 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x18031C040 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x180166C74 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall CPL_BuildHssHelpURL(char *a1)
{
  __int64 v2; // rcx
  signed __int64 v3; // rdx
  unsigned __int16 v4; // ax
  unsigned __int16 *v5; // rax
  __int64 result; // rax

  SHFireHelpEntryDataPoint(L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  v2 = 260LL;
  v3 = (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c" - a1;
  do
  {
    if ( v2 == -2147483386 )
      break;
    v4 = *(_WORD *)&a1[v3];
    if ( !v4 )
      break;
    *(_WORD *)a1 = v4;
    a1 += 2;
    --v2;
  }
  while ( v2 );
  v5 = (unsigned __int16 *)(a1 - 2);
  if ( v2 )
    v5 = (unsigned __int16 *)a1;
  *v5 = 0;
  result = 2147942522LL;
  if ( v2 )
    return 0LL;
  return result;
}
