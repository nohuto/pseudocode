/*
 * XREFs of sub_180281EB8 @ 0x180281EB8
 * Callers:
 *     sub_180281F74 @ 0x180281F74 (sub_180281F74.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180281EB8(_QWORD *a1, __int64 a2, _WORD *a3)
{
  UINT v6; // eax
  HRESULT inited; // ebx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v6 = sub_18004C818(a3, 0LL);
  inited = InitPropVariantFromBuffer(a3, v6, &ppropvar);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, &ppropvar);
  PropVariantClear(&ppropvar);
  return (unsigned int)inited;
}
