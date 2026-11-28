/*
 * XREFs of _GetFirstConnectedIdentityProvider @ 0x1804341E4
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x180051DC8 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFirstConnectedIdentityProvider(GUID *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *a1 = GUID_NULL;
  v1 = EnumerateIdentityProviders(&v3, 1LL, a1);
  if ( v1 == 259 )
    v1 = 1168;
  ReleaseIdentityProviderEnumContext(v3);
  return v1;
}
