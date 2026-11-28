/*
 * XREFs of ?_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801FC2EC
 * Callers:
 *     _lambda_261fd94b498d0d1e79ce8ad3245484c7_::operator() @ 0x1801F4718 (_lambda_261fd94b498d0d1e79ce8ad3245484c7_--operator().c)
 *     ?_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801FC2EC (-_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 * Callees:
 *     ?_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801FC2EC (-_from_value_loop@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EnumDetails::CopyOutputDirectorySource::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( byte_180309B68[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::EnumDetails::CopyOutputDirectorySource::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  else
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    LOBYTE(v6) = 0;
  }
  result = a1;
  *a1 = v6;
  return result;
}
