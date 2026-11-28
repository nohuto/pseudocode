/*
 * XREFs of SHILTranslateGlobalEvent @ 0x180480564
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18047BBB8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     SHILAliasTranslate @ 0x180033AE0 (SHILAliasTranslate.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall SHILTranslateGlobalEvent(int a1, ITEMIDLIST *a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( (a1 & 0xC0581E0) == 0 )
  {
    v4 = -2147024809;
    v5 = 128LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\shell\\lib\\bindctx.cpp",
      (const char *)v4);
    return v4;
  }
  SHILAliasTranslate(a2, (__int64)a2, 31, &v8);
  v7 = v8;
  *a3 = v8;
  if ( !v7 )
  {
    v4 = -2147024882;
    v5 = 133LL;
    goto LABEL_3;
  }
  return 0LL;
}
