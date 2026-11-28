/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DFAC
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$3 @ 0x18002ACAE (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$3.c)
 * Callees:
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DA0C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx

  v1 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 416);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 512));
  _Mtx_destroy_in_situ(v1);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 96));
  _Mtx_destroy_in_situ(this);
}
