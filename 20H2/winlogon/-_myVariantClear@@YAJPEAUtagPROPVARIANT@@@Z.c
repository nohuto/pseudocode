/*
 * XREFs of ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1400932F8
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B460 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B5F0 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x140038240 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _myVariantClear(struct tagPROPVARIANT *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && a1->vt >= 2u )
  {
    if ( a1->vt == 11 || a1->vt == 19 )
      a1->vt = 0;
    else
      return 3221225659LL;
  }
  return result;
}
