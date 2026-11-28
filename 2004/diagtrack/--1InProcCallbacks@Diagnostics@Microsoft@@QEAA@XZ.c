/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015939C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023E090 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x1802B90E0 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(char **this)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 62));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 50));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 38));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 26));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 14));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}
