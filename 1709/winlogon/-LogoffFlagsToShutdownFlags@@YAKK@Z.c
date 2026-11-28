/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14003002C
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FDA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140026BC4 (-IsHiberboot@@YAHK@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400568A0 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int result; // eax

  v2 = ((a1 & 0x14) != 0 ? 2 : 0) | 0x100;
  if ( (a1 & 0x200000) == 0 )
    v2 = (a1 & 0x14) != 0 ? 2 : 0;
  v3 = v2 | 0x40;
  if ( (a1 & 0x100000) == 0 )
    v3 = v2;
  if ( (a1 & 2) != 0 )
    v4 = 4;
  else
    v4 = (a1 & 8) != 0 ? 8 : 16;
  v5 = v4 | v3;
  v6 = v5 | 0x400;
  if ( (a1 & 0x1000000) == 0 )
    v6 = v5;
  v7 = v6 | 0x80;
  if ( (a1 & 0x40) == 0 )
    v7 = v6;
  v8 = v7 | 0x800;
  if ( (a1 & 0x2000000) == 0 )
    v8 = v7;
  result = v8 | 0x200;
  if ( (a1 & 0x400000) == 0 )
    return v8;
  return result;
}
