/*
 * XREFs of ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18028D34C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18028EE54 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802989A0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitwiseCompareValues(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r10d
  BOOL v7; // r11d
  BOOL v8; // r8d

  v5 = 0;
  v7 = *(_WORD *)a1 == *(_WORD *)a2;
  if ( *(_WORD *)a1 == *(_WORD *)a2 )
  {
    v7 = 0;
    v8 = 0;
    if ( *(_WORD *)a1 == 19 )
    {
      LOBYTE(v7) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) != 0;
      LOBYTE(v8) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) == *(_DWORD *)(a1 + 8);
    }
    if ( a3 != 3 )
      v7 = v8;
  }
  if ( v7 )
  {
    if ( a4 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( a4 )
LABEL_10:
    v5 = 1;
LABEL_11:
  *a5 = v5;
  return 0LL;
}
