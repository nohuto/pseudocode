/*
 * XREFs of ?GetIdentifier@CGameEntry@@UEAAJPEAPEBGPEAK@Z @ 0x1800259A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetIdentifier(CGameEntry *this, const wchar_t **ppwsIdentifier, unsigned int *length)
{
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( ppwsIdentifier )
  {
    if ( this->_pwszIdentifier )
    {
      if ( length )
      {
        *length = this->_identifierLen >> 1;
        *ppwsIdentifier = this->_pwszIdentifier;
        return 0LL;
      }
      v4 = 1204;
    }
    else
    {
      v4 = 1203;
    }
  }
  else
  {
    v4 = 1202;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147467261);
  return 2147500035LL;
}
