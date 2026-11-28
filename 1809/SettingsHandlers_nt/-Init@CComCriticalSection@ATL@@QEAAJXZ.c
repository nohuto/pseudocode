/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800119C8
 * Callers:
 *     ??0CComModule@ATL@@QEAA@XZ @ 0x180011854 (--0CComModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x1800118D8 (--0CAtlWinModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180011944 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180093E7C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180094104 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x180230B7C (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x180234968 (-CreateInstance@-$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x180235328 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x180235B78 (-CreateInstance@-$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x180236F98 (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
