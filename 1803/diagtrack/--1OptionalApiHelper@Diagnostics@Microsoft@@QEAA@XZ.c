/*
 * XREFs of ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004300
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$2 @ 0x18002AC04 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  HMODULE v2; // rcx
  HMODULE v3; // rcx
  HMODULE v4; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 43);
  if ( v2 )
    FreeLibrary(v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 264));
  v3 = (HMODULE)*((_QWORD *)this + 24);
  if ( v3 )
    FreeLibrary(v3);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 112));
  v4 = (HMODULE)*((_QWORD *)this + 10);
  if ( v4 )
    FreeLibrary(v4);
  _Mtx_destroy_in_situ(this);
}
