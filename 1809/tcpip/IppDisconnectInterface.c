/*
 * XREFs of IppDisconnectInterface @ 0x1C009F1E8
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00A3D64 (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     IppDisconnectAddresses @ 0x1C009F240 (IppDisconnectAddresses.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppDisconnectInterface(__int64 a1)
{
  int v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  IppDisconnectAddresses();
  v3 = 1;
  v4 = a1 + 32;
  v5 = 4;
  v6 = 16;
  return IppNotifyInterfaceChange(a1, 0, 0, (unsigned int)&v3, 11);
}
