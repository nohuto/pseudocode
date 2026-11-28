/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800A70D8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18003CE70 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **bufferParam,
        char *bufferEnd)
{
  char *v4; // rbx
  char *v7; // r14
  const void *p_tempValue; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  rsize_t size; // r9
  bool result; // al
  unsigned __int16 tempValue; // [rsp+40h] [rbp+8h] BYREF

  v4 = *bufferParam;
  if ( this->c_countSize[0] == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > bufferEnd )
      return 0;
    p_tempValue = &tempValue;
    v9 = 2LL;
    tempValue = this->count;
    v10 = 2LL;
  }
  else
  {
    if ( this->c_countSize[0] != 2 )
      goto LABEL_5;
    v7 = v4 + 4;
    if ( v4 + 4 > bufferEnd )
      return 0;
    v10 = 4LL;
    p_tempValue = &this->count;
    v9 = 4LL;
  }
  memcpy_s(v4, v10, p_tempValue, v9);
  v4 = v7;
LABEL_5:
  if ( !this->c_size )
  {
    if ( v4 + 2 > bufferEnd )
      return 0;
    memcpy_s(v4, bufferEnd - v4, &this->size, 2uLL);
    v4 += 2;
  }
  size = this->size;
  if ( &v4[size] <= bufferEnd )
  {
    memcpy_s(v4, bufferEnd - v4, this->value, size);
    result = 1;
    *bufferParam = &v4[this->size];
    return result;
  }
  return 0;
}
