/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18020DD18
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18020C8BC (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x1801F9054 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18020C1C4 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        char a3)
{
  int v3; // r9d
  char v4; // r10
  int v5; // r11d
  unsigned int v6; // esi
  __int64 v7; // rbp
  int v11; // r11d
  char *v12; // rcx
  int GlobalToolActions; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_DWORD *)a2;
  v4 = 0;
  v5 = *(_DWORD *)a2;
  v17 = 0;
  v6 = 0;
  v7 = 0LL;
  v11 = v5 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (char *)this + 144;
      if ( *((_QWORD *)v12 + 3) >= 8uLL )
        v12 = *(char **)v12;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v12, 2, &v17, 0, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v14 = 407LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)GlobalToolActions);
        return (unsigned int)GlobalToolActions;
      }
      v4 = v17;
      if ( v17 )
        v7 = *((_QWORD *)this + 15);
      else
        v6 = 2;
      v3 = *(_DWORD *)a2;
    }
    else
    {
      v7 = *((_QWORD *)this + 15);
    }
  }
  else
  {
    v6 = 1;
    v3 = 1;
  }
  if ( v3 == 2 && !v4 || v3 == 1 || a3 )
  {
    GlobalToolActions = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v7, v6);
    if ( GlobalToolActions < 0 )
    {
      v14 = 436LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
