/*
 * XREFs of ?GetAttribute@CGameEntry@@UEAAJKPEAKPEAUAttributeValue@KnownGameList@@@Z @ 0x18018C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetAttribute(
        CGameEntry *this,
        unsigned int attribIdx,
        unsigned int *attribId,
        KnownGameList::AttributeValue *value)
{
  unsigned int v5; // edx
  __int64 v7; // rdx
  unsigned int keyId; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !attribId )
  {
    v5 = 1258;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  if ( !value )
  {
    v5 = 1259;
    goto LABEL_3;
  }
  if ( attribIdx < this->_cntAttributes )
  {
    v7 = attribIdx;
    keyId = this->_rgAttributeData._Myptr[v7].keyId;
    *attribId = keyId;
    if ( (keyId & 0x10000000) != 0 )
    {
      value->type = AttributeDataType_value;
      value->value = *((_WORD *)attribId + 1) & 0x7FF;
    }
    else
    {
      value->type = AttributeDataType_raw;
      value->raw.rawData = this->_rgAttributeData._Myptr[v7].data;
      value->raw.rawDataLen = this->_rgAttributeData._Myptr[v7].dataLen;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4EDu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    return 2147483659LL;
  }
}
