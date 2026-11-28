/*
 * XREFs of ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x18009458C
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180093E7C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180094104 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ?ocslen@@YAHPEBG@Z @ 0x1800945C8 (-ocslen@@YAHPEBG@Z.c)
 */

bool __fastcall ocscpy_s(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // eax
  const void *v4; // r8
  void *const v5; // r10

  v3 = ocslen(a3);
  return memcpy_s(v5, 0x414uLL, v4, 2LL * (v3 + 1)) == 0;
}
