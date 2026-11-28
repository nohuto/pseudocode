/*
 * XREFs of ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x1800413D4
 * Callers:
 *     DPA_Grow @ 0x180041340 (DPA_Grow.c)
 *     DPA_DeletePtr @ 0x1804207F0 (DPA_DeletePtr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapReallocArray<void *>(
        void *hHeap,
        unsigned int rgt,
        void *ct,
        unsigned __int64 prgt,
        unsigned __int64 hHeap_0,
        void ***dwFlags)
{
  SIZE_T v6; // rax
  unsigned int v7; // ebx
  void **v8; // rax

  v6 = 8 * hHeap_0;
  v7 = 0;
  if ( is_mul_ok(8uLL, hHeap_0) )
  {
    if ( ct )
      v8 = (void **)HeapReAlloc(hHeap, 8u, ct, v6);
    else
      v8 = (void **)HeapAlloc(hHeap, 8u, v6);
    if ( v8 )
      *dwFlags = v8;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v7;
}
