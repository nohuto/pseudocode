/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180037984
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(
        wil::details_abi::UsageIndexProperty *this,
        unsigned int newCount)
{
  _DWORD *p_count; // r8
  char v3; // al
  rsize_t v4; // r9
  rsize_t v5; // rdx
  unsigned __int16 tempValue; // [rsp+38h] [rbp+10h] BYREF

  p_count = &this->count;
  if ( this->count != newCount )
  {
    v3 = this->c_countSize[0];
    *p_count = newCount;
    if ( v3 == 1 )
    {
      v4 = 2LL;
      tempValue = newCount;
      v5 = 2LL;
      p_count = &tempValue;
LABEL_4:
      memcpy_s(this->countBuffer, v5, p_count, v4);
      return;
    }
    if ( v3 == 2 )
    {
      v5 = 4LL;
      v4 = 4LL;
      goto LABEL_4;
    }
  }
}
