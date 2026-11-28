/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x1802A9DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803014CC @ 0x1803014CC (sub_1803014CC.c)
 *     sub_1803082A0 @ 0x1803082A0 (sub_1803082A0.c)
 *     sub_180309B70 @ 0x180309B70 (sub_180309B70.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  LPVOID v4; // rax
  IUnknown *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_1801119B0(0x98uLL);
  if ( v4 )
    v5 = (IUnknown *)sub_1803014CC(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = sub_1803082A0(v5, riid, ppv);
    sub_180309B70(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
