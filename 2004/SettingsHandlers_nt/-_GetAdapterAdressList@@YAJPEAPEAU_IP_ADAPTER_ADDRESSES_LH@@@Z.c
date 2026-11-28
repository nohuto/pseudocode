/*
 * XREFs of ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800ABD14
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800AC180 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAdapterAdressList(struct _IP_ADAPTER_ADDRESSES_LH **a1)
{
  signed int AdaptersAddresses; // r8d
  struct _IP_ADAPTER_ADDRESSES_LH *v3; // rbx
  __int64 result; // rax
  ULONG SizePointer; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  SizePointer = 0;
  AdaptersAddresses = GetAdaptersAddresses(0, 0xA6u, 0LL, 0LL, &SizePointer);
  if ( AdaptersAddresses == 111 )
  {
    v3 = (struct _IP_ADAPTER_ADDRESSES_LH *)CoTaskMemAlloc(SizePointer);
    if ( v3 )
    {
      AdaptersAddresses = GetAdaptersAddresses(0, 0xA6u, 0LL, v3, &SizePointer);
      if ( !AdaptersAddresses )
        *a1 = v3;
    }
    else
    {
      AdaptersAddresses = 14;
    }
  }
  result = (unsigned __int16)AdaptersAddresses | 0x80070000;
  if ( AdaptersAddresses <= 0 )
    return (unsigned int)AdaptersAddresses;
  return result;
}
