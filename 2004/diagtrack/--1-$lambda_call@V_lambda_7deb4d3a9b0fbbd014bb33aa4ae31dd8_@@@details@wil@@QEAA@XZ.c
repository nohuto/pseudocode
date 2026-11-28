/*
 * XREFs of ??1?$lambda_call@V_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@@details@wil@@QEAA@XZ @ 0x18015AACC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile_::_1_::dtor$2 @ 0x1802B53AD (_Microsoft--Diagnostics--Utils--FileSystem--WriteBytesToFile_--_1_--dtor$2.c)
 * Callees:
 *     ??R_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@QEBA@XZ @ 0x18012A31C (--R_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_@@QEBA@XZ.c)
 */

char __fastcall wil::details::lambda_call<_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_>::~lambda_call<_lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_>(
        __int64 a1)
{
  char result; // al

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_7deb4d3a9b0fbbd014bb33aa4ae31dd8_::operator()((int **)a1);
  }
  return result;
}
