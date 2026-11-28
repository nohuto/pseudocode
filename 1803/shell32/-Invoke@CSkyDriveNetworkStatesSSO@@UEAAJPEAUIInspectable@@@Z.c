/*
 * XREFs of ?Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z @ 0x180364ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x18036519C (-UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Invoke(CSkyDriveNetworkStatesSSO *this, struct IInspectable *a2)
{
  CSkyDriveNetworkStatesSSO::UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)((char *)this - 8));
  return 0LL;
}
