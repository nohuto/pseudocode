/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18028DE20
 * Callers:
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x1802964EC (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802A1A98 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800436C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CByteHashTable::Create(CByteHashTable *this)
{
  __int64 result; // rax

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 7) = 16;
  *((_DWORD *)this + 6) = 8;
  *((_DWORD *)this + 8) = 24;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(0x1FuLL, 8uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc(this, 64, 0xF8uLL, (void **)this + 2);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 3) = 31;
  return result;
}
