/*
 * XREFs of ?Read@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180074090
 * Callers:
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1800B2BF0 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCallbackPropertyBag::Read(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *((_QWORD *)this + 4);
  result = 2147500037LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v4 + 24LL))(
             v4,
             a2,
             a3,
             a4);
  return result;
}
