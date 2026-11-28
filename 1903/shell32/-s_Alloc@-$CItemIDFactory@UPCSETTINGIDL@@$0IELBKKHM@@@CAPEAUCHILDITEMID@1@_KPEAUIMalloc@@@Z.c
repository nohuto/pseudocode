/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18024CBF0
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18024CC5C (-s_CreateItemID@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIProperty.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803573C4 (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

_WORD *__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::s_Alloc(__int64 a1)
{
  SIZE_T v1; // rdi
  __int16 v2; // si
  _WORD *v3; // rbx
  _WORD *v4; // rax

  v1 = a1 + 8;
  v2 = a1;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v4 = CoTaskMemAlloc(v1);
  v3 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, v1);
    v3[2] = v2;
    *v3 = v1 - 2;
  }
  return v3;
}
