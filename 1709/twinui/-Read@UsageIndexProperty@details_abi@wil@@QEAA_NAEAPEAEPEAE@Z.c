/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800A7034
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18003CCE8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18003CE70 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **bufferParam,
        unsigned __int8 *bufferEnd)
{
  char *v4; // r8
  char *v7; // rbp
  unsigned __int16 c_size; // ax
  unsigned __int8 *v9; // rcx
  bool result; // al
  char *v11; // rbp
  unsigned __int16 tempValue; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)*bufferParam;
  if ( this->c_countSize[0] == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > (char *)bufferEnd )
      return 0;
    this->countBuffer = v4;
    memcpy_s(&tempValue, 2uLL, v4, 2uLL);
    this->count = tempValue;
  }
  else
  {
    if ( this->c_countSize[0] != 2 )
      goto LABEL_5;
    v7 = v4 + 4;
    if ( v4 + 4 > (char *)bufferEnd )
      return 0;
    this->countBuffer = v4;
    memcpy_s(&this->count, 4uLL, v4, 4uLL);
  }
  v4 = v7;
LABEL_5:
  c_size = this->c_size;
  this->size = this->c_size;
  if ( !c_size )
  {
    v11 = v4 + 2;
    if ( v4 + 2 > (char *)bufferEnd )
      return 0;
    memcpy_s(&this->size, 2uLL, v4, 2uLL);
    v4 = v11;
  }
  v9 = (unsigned __int8 *)&v4[this->size];
  if ( v9 <= bufferEnd )
  {
    this->value = v4;
    result = 1;
    *bufferParam = v9;
    return result;
  }
  return 0;
}
