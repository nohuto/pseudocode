/*
 * XREFs of ??$swap@DX@std@@YAXAEAD0@Z @ 0x180147224
 * Callers:
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801AC54C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

char __fastcall std::swap<char,void>(char *a1, char *a2)
{
  char result; // al
  char v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
