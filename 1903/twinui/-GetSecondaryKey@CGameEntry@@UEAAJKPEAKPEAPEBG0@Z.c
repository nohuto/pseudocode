/*
 * XREFs of ?GetSecondaryKey@CGameEntry@@UEAAJKPEAKPEAPEBG0@Z @ 0x18018D630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetSecondaryKey(
        CGameEntry *this,
        unsigned int keyIdx,
        unsigned int *keyId,
        const wchar_t **ppwsKey,
        unsigned int *length)
{
  unsigned int v5; // edx
  __int64 result; // rax
  CGameEntry::SecondaryKeyAttribData *Myptr; // rax
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ppwsKey )
  {
    v5 = 1242;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  if ( !length )
  {
    v5 = 1243;
    goto LABEL_3;
  }
  if ( !keyId )
  {
    v5 = 1244;
    goto LABEL_3;
  }
  if ( keyIdx < this->_cntSecondaryKeys )
  {
    Myptr = this->_rgSecondaryKeyData._Myptr;
    v8 = keyIdx;
    if ( Myptr[v8].data )
    {
      *keyId = Myptr[v8].keyId;
      *length = this->_rgSecondaryKeyData._Myptr[v8].dataLen >> 1;
      result = 0LL;
      *ppwsKey = (const wchar_t *)this->_rgSecondaryKeyData._Myptr[v8].data;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4DEu,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147418113);
      return 2147549183LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4DDu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    return 2147483659LL;
  }
  return result;
}
