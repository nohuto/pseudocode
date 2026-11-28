/*
 * XREFs of ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x180177048
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180177858 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_FixFinalContent(CAutoplayDialog *this, unsigned int dwContentTypeFinal)
{
  unsigned int v2; // r8d

  if ( (dwContentTypeFinal & this->_dwContentType) != dwContentTypeFinal )
  {
    v2 = dwContentTypeFinal | this->_dwContentType;
    this->_dwContentType = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
    {
      v2 |= 0x100u;
      this->_dwContentType = v2;
    }
    CAutoplayDialog::_OnNewContentType(this, v2);
  }
  return 0LL;
}
