/*
 * XREFs of ??1UtcWrapperBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E2010
 * Callers:
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F3E58 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcInternalApiWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F3FBC (--1UtcInternalApiWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GUtcInternalApiWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F4040 (--_GUtcInternalApiWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWrapperBase::~UtcWrapperBase(Microsoft::Diagnostics::UtcWrapperBase *this)
{
  RPC_BINDING_HANDLE *v1; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWrapperBase::`vftable';
  v1 = (RPC_BINDING_HANDLE *)((char *)this + 8);
  if ( *v1 )
    RpcBindingFree(v1);
}
