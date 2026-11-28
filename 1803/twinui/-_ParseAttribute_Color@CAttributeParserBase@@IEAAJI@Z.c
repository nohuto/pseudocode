/*
 * XREFs of ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x18021BA5C
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x18021B8A0 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     s_ParseColorFormat @ 0x1803D2A70 (s_ParseColorFormat.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_Color(CAttributeParserBase *this, unsigned int a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+40h] [rbp+18h]
  LPCWCH lpString1; // [rsp+48h] [rbp+20h] BYREF

  lpString1 = 0LL;
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *, int *))(**((_QWORD **)this + 1) + 128LL))(
         *((_QWORD *)this + 1),
         &lpString1,
         &v7);
  if ( v4 >= 0 )
  {
    if ( !v7 )
      v4 = -2147467259;
    if ( v4 >= 0 )
    {
      v4 = s_ParseColorFormat(lpString1);
      if ( v4 >= 0 )
      {
        v5 = 2LL * a2;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v5) = 3;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v5 + 8) = v8;
      }
    }
  }
  return (unsigned int)v4;
}
