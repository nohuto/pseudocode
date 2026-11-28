/*
 * XREFs of ?Load@CHomeGroupCapabilities@@UEAAJPEAUIStream@@@Z @ 0x180309B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupCapabilities::Load(CHomeGroupCapabilities *this, struct IStream *a2)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-18h] BYREF

  result = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))a2->lpVtbl->Read)(
             a2,
             (char *)this + 20,
             4LL,
             &v3);
  if ( (int)result >= 0 && v3 != 4 )
    return 2147549183LL;
  return result;
}
