/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140050CBC
 * Callers:
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C3F8 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x1400506E0 (-IsHiberboot@@YAHK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v2; // r8d
  int v4; // ecx
  int v5; // eax
  int v6; // edx
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  int result; // eax

  v2 = ((a1 & 0x14) != 0 ? 2 : 0) | 0x100;
  if ( (a1 & 0x200000) == 0 )
    v2 = (a1 & 0x14) != 0 ? 2 : 0;
  v4 = v2 | 0x40;
  if ( (a1 & 0x100000) == 0 )
    v4 = v2;
  if ( (a1 & 2) != 0 )
  {
    v5 = 4;
    v6 = 1028;
  }
  else
  {
    v5 = 8;
    if ( (a1 & 8) != 0 )
    {
      v6 = 1032;
    }
    else
    {
      v5 = 16;
      v6 = 1040;
    }
  }
  if ( (a1 & 0x1000000) == 0 )
    v6 = v5;
  v7 = v4 | v6;
  v8 = v7 | 0x80;
  if ( (a1 & 0x40) == 0 )
    v8 = v7;
  v9 = v8 | 0x800;
  if ( (a1 & 0x2000000) == 0 )
    v9 = v8;
  result = v9 | 0x200;
  if ( (a1 & 0x400000) == 0 )
    return v9;
  return result;
}
