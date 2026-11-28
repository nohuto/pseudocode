/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180014604
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800144D4 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **bufferParam,
        unsigned __int8 *bufferEnd)
{
  char *v4; // r8
  unsigned __int16 c_size; // ax
  unsigned __int8 *v8; // rcx
  bool result; // al
  char *v10; // rbp
  char *v11; // rbp
  unsigned __int16 tempValue; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)*bufferParam;
  if ( this->c_countSize[0] == 1 )
  {
    v10 = v4 + 2;
    if ( v4 + 2 > (char *)bufferEnd )
      return 0;
    this->countBuffer = v4;
    memcpy_s(&tempValue, 2uLL, v4, 2uLL);
    this->count = tempValue;
    goto LABEL_8;
  }
  if ( this->c_countSize[0] == 2 )
  {
    v10 = v4 + 4;
    if ( v4 + 4 > (char *)bufferEnd )
      return 0;
    this->countBuffer = v4;
    memcpy_s(&this->count, 4uLL, v4, 4uLL);
LABEL_8:
    v4 = v10;
  }
  c_size = this->c_size;
  this->size = this->c_size;
  if ( !c_size )
  {
    v11 = v4 + 2;
    if ( v4 + 2 > (char *)bufferEnd )
      return 0;
    memcpy_s(&this->size, 2uLL, v4, 2uLL);
    c_size = this->size;
    v4 = v11;
  }
  v8 = (unsigned __int8 *)&v4[c_size];
  if ( v8 <= bufferEnd )
  {
    this->value = v4;
    result = 1;
    *bufferParam = v8;
    return result;
  }
  return 0;
}
