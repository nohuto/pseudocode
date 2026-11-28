/*
 * XREFs of sub_1804CEF38 @ 0x1804CEF38
 * Callers:
 *     sub_1804CE654 @ 0x1804CE654 (sub_1804CE654.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804CF37C @ 0x1804CF37C (sub_1804CF37C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CEF38(__int64 a1, LONG *a2, __int64 a3, __int64 a4)
{
  VARTYPE vt; // ax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  vt = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  v6 = -2147467259;
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
  {
    v6 = sub_1804CF37C(v7, 4294966591LL, &pvarg, a4);
    vt = pvarg.vt;
  }
  *a2 = pvarg.lVal;
  if ( vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return v6;
}
