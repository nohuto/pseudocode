/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017A718
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023F380 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x1802B9F5A (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(char **this)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 74));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 62));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 50));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 38));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 26));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 14));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}
