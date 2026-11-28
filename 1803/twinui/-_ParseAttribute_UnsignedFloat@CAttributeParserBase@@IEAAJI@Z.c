/*
 * XREFs of ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x18021BC9C
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x18021B8A0 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x18021BE50 (-_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_UnsignedFloat(CAttributeParserBase *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  LODWORD(v5) = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, unsigned __int64 *))(**((_QWORD **)this + 1) + 128LL))(
             *((_QWORD *)this + 1),
             &v6,
             &v5);
  if ( (int)result >= 0 )
    return CAttributeParserBase::_ParseUnsignedFloat(this, a2, v6, (unsigned int)v5);
  return result;
}
