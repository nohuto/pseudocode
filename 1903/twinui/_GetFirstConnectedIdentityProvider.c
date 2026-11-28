/*
 * XREFs of _GetFirstConnectedIdentityProvider @ 0x18042EED4
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003973C (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFirstConnectedIdentityProvider(_GUID *pguidFirstConnectedProvider)
{
  unsigned int v1; // ebx
  void *pvContext; // [rsp+30h] [rbp+8h] BYREF

  pvContext = 0LL;
  *pguidFirstConnectedProvider = GUID_NULL;
  v1 = EnumerateIdentityProviders(&pvContext, 1LL, pguidFirstConnectedProvider);
  if ( v1 == 259 )
    v1 = 1168;
  ReleaseIdentityProviderEnumContext(pvContext);
  return v1;
}
