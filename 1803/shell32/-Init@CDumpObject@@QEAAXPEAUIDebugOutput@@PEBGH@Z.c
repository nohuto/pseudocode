/*
 * XREFs of ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x180180648
 * Callers:
 *     ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18017C790 (-DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18021DAE0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180304600 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x18017FFCC (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 */

void __fastcall CDumpObject::Init(struct IDebugOutput **this, struct IDebugOutput *a2, size_t *a3, char a4)
{
  *this = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *this = a2;
    (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a2 + 8LL))(a2);
    IDebugOutput_WriteLine(*this, (size_t *)L"_____________________________________________");
    IDebugOutput_WriteLine(*this, a3);
    IDebugOutput_WriteLine(*this, (size_t *)&pszStart);
  }
}
