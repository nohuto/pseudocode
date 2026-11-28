/*
 * XREFs of ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x180419734
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1802015C0 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x180419540 (-OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x18041960C (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 */

__int64 __fastcall _OpenStaticSource(const struct STATICKEY_ *a1, WCHAR *a2, struct IQuerySource **a3)
{
  __int64 result; // rax
  _DWORD *v5; // rax
  struct STATICKEY_ *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = _GetStaticKey(a1, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &CStaticSource::`vftable';
      *((_QWORD *)v5 + 2) = v6;
    }
    *a3 = (struct IQuerySource *)v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
