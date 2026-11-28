/*
 * XREFs of ?Initialize@CMachine@@UEAAKXZ @ 0x140024A40
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400278D4 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140027890 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

unsigned int __fastcall CMachine::Initialize(CMachine *this)
{
  return CDataStoreObject::Initialize(this);
}
