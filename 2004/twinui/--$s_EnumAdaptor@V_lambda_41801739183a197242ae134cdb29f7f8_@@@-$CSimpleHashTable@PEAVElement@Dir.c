/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_41801739183a197242ae134cdb29f7f8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_41801739183a197242ae134cdb29f7f8_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1800184C8
 * Callers:
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x1800124E0 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 * Callees:
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1800184EC (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_41801739183a197242ae134cdb29f7f8_>(
        __int64 a1,
        unsigned int a2,
        CImmersiveOpenWithUI::ElementData **a3)
{
  if ( *a3 )
    CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(*a3, a2);
  return 1LL;
}
