/*
 * XREFs of ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023E160
 * Callers:
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DB7AC (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcInternalApiWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DB938 (--1UtcInternalApiWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GUtcInternalApiWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DB9A0 (--_GUtcInternalApiWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase(Microsoft::Diagnostics::UtcWrapperBase *this)
{
  RPC_BINDING_HANDLE *v1; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::UtcInternalApiWrapper::`vftable';
  v1 = (RPC_BINDING_HANDLE *)((char *)this + 8);
  if ( *v1 )
    RpcBindingFree(v1);
}
