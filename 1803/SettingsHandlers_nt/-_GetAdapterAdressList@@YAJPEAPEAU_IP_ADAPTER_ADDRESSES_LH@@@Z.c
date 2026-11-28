/*
 * XREFs of ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800E6D70
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800E584C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall _GetAdapterAdressList(struct _IP_ADAPTER_ADDRESSES_LH **a1)
{
  signed int result; // eax
  struct _IP_ADAPTER_ADDRESSES_LH *v3; // rbx
  bool v4; // cc
  ULONG SizePointer; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  SizePointer = 0;
  result = GetAdaptersAddresses(0, 0xA6u, 0LL, 0LL, &SizePointer);
  if ( result == 111 )
  {
    v3 = (struct _IP_ADAPTER_ADDRESSES_LH *)CoTaskMemAlloc(SizePointer);
    if ( v3 )
    {
      result = GetAdaptersAddresses(0, 0xA6u, 0LL, v3, &SizePointer);
      v4 = result <= 0;
      if ( result )
        goto LABEL_7;
      *a1 = v3;
    }
    else
    {
      result = 14;
    }
  }
  v4 = result <= 0;
LABEL_7:
  if ( !v4 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
