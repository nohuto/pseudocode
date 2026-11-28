/*
 * XREFs of ??1?$CallbackContextBlob@P6AXPEAXH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E008
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$51 @ 0x18002AC3F (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$51.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$52 @ 0x18002AC73 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$52.c)
 * Callees:
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DA0C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,int)>::~CallbackContextBlob<void (*)(void *,int)>(
        __int64 a1)
{
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::TpSerialWork *)(a1 + 96));
  _Mtx_destroy_in_situ((_Mtx_t)a1);
}
