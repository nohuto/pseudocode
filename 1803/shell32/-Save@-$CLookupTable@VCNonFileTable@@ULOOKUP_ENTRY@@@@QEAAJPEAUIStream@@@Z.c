/*
 * XREFs of ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1801F80D4
 * Callers:
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1801F8914 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     Stream_WriteStringW @ 0x1801AFE50 (Stream_WriteStringW.c)
 */

int __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(HDSA *a1, IStream *a2)
{
  HDSA v2; // rax
  int result; // eax
  int i; // ebx
  __int64 *ItemPtr; // rbp
  int pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    ItemPtr = (__int64 *)g_pfn_DSA_GetItemPtr(*a1, i);
    result = Stream_WriteStringW((__int64)a2, ItemPtr[2]);
    if ( result >= 0 )
      result = IStream_Write(a2, ItemPtr, 0xCu);
  }
  return result;
}
