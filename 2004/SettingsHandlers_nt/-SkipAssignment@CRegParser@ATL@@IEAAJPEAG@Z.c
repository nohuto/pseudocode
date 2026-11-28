/*
 * XREFs of ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180011A14
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122AC (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800120C0 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18023BA30 (_alloca_probe.c)
 */

__int64 __fastcall ATL::CRegParser::SkipAssignment(ATL::CRegParser *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  const WCHAR *v5; // rcx
  unsigned __int16 v6[4096]; // [rsp+20h] [rbp-2018h] BYREF

  if ( *a2 != 61 )
    return 0LL;
  result = ATL::CRegParser::NextToken(this, a2);
  if ( (int)result >= 0 )
  {
    while ( 1 )
    {
      v5 = *(const WCHAR **)this;
      if ( **(_WORD **)this < 9u || *v5 > 0xAu && *v5 != 13 && *v5 != 32 )
        break;
      *(_QWORD *)this = CharNextW(v5);
    }
    result = ATL::CRegParser::NextToken(this, v6);
    if ( (int)result >= 0 )
    {
      result = ATL::CRegParser::NextToken(this, a2);
      if ( (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
