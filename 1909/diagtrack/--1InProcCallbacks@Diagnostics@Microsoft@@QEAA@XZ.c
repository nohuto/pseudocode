/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005334
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$3 @ 0x180038780 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$3.c)
 * Callees:
 *     ??1recursive_mutex@std@@QEAA@XZ @ 0x180004EDC (--1recursive_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 496));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 400));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}
