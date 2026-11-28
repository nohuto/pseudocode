/*
 * XREFs of ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1803BF4F8
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1803BF5A0 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1803BFDB0 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x1803BF21C (-DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<HANDLERINFO>::Search(
        HDSA *a1,
        const struct HANDLERINFO *a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        int *a7)
{
  int v10; // edi
  const struct HANDLERINFO *ItemPtr; // rax
  __int64 result; // rax

  if ( *a1 )
    v10 = *(_DWORD *)*a1;
  else
    v10 = 0;
  while ( a3 < v10 )
  {
    ItemPtr = (const struct HANDLERINFO *)g_pfn_DSA_GetItemPtr(*a1, a3);
    if ( !DSA_CompareHandlerInfo(a2, ItemPtr, a5) )
      goto LABEL_8;
    ++a3;
  }
  a3 = -1;
LABEL_8:
  if ( a7 )
    *a7 = a3;
  result = 2147500037LL;
  if ( a3 != -1 )
    return 0LL;
  return result;
}
