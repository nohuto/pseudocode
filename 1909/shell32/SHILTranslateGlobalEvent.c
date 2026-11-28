/*
 * XREFs of SHILTranslateGlobalEvent @ 0x1804F60BC
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F1160 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHLogILFromFSIL @ 0x18009B950 (SHLogILFromFSIL.c)
 */

__int64 __fastcall SHILTranslateGlobalEvent(int a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( (a1 & 0xC0581E0) != 0 )
  {
    v5 = SHLogILFromFSIL(a2, a2);
    *a3 = v5;
    return v5 == 0 ? 0x80004005 : 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"onecoreuap\\shell\\lib\\bindctx.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
