/*
 * XREFs of ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x18028AA2C
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x18028AAC4 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052E80 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAttributeParserBase::CopyAttributeArray(
        CAttributeParserBase *this,
        struct ATTRIBUTEVALUE *a2,
        struct ATTRIBUTEVALUE **a3)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rax
  bool v6; // cf
  size_t v7; // rax
  char *v8; // rax
  struct ATTRIBUTEVALUE *v9; // rbx
  __int64 result; // rax

  *a3 = 0LL;
  v3 = *((unsigned int *)this + 9);
  v5 = 16 * v3;
  if ( !is_mul_ok(v3, 0x10uLL) )
    v5 = -1LL;
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
    v7 = -1LL;
  v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = (struct ATTRIBUTEVALUE *)(v8 + 8);
    *(_QWORD *)v8 = v3;
    `vector constructor iterator'(
      v8 + 8,
      16LL,
      (unsigned int)v3,
      (void (__fastcall *)(char *))ATTRIBUTEVALUE::ATTRIBUTEVALUE);
  }
  else
  {
    v9 = 0LL;
  }
  result = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
    *a3 = v9;
  return result;
}
