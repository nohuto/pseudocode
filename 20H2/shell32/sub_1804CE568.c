/*
 * XREFs of sub_1804CE568 @ 0x1804CE568
 * Callers:
 *     sub_1804CE3E0 @ 0x1804CE3E0 (sub_1804CE3E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804CE51C @ 0x1804CE51C (sub_1804CE51C.c)
 *     sub_1804CE654 @ 0x1804CE654 (sub_1804CE654.c)
 *     sub_1804CF37C @ 0x1804CF37C (sub_1804CF37C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CE568(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v5 = a1;
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  v6 = a1 - 200;
  if ( !a1 )
    v6 = 64LL;
  v7 = *(_QWORD *)(v6 + 48);
  if ( v7 && (int)sub_1804CF37C(v7, 4294966587LL, &pvarg, a4) >= 0 && pvarg.vt == 11 && !pvarg.iVal )
  {
    v9 = sub_1804CE654(v6, v8, a3);
  }
  else
  {
    if ( !v5 )
      v5 = 264LL;
    v9 = sub_1804CE51C(v5);
  }
  v10 = v9;
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return v10;
}
