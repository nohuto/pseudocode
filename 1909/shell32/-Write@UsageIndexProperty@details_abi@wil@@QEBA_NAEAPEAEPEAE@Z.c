/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800A85A8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800A7E70 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800A270C (memcpy_s.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x180106ED6 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  char v4; // al
  unsigned __int8 *v5; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rbp
  unsigned __int8 *v11; // rdi
  bool result; // al
  unsigned __int8 *v13; // rbp

  v4 = *((_BYTE *)this + 2);
  v5 = *a2;
  if ( v4 == 1 )
  {
    v13 = v5 + 2;
    if ( v5 + 2 > a3 )
      return 0;
    if ( v5 )
    {
      *(_WORD *)v5 = *((_WORD *)this + 2);
    }
    else
    {
      *(_DWORD *)_o__errno(this, a2, a3, a4) = 22;
      invalid_parameter_noinfo();
    }
    goto LABEL_14;
  }
  if ( v4 == 2 )
  {
    v13 = v5 + 4;
    if ( v5 + 4 > a3 )
      return 0;
    memcpy_s(v5, 4uLL, (char *)this + 4, 4uLL);
LABEL_14:
    v5 = v13;
  }
  if ( !*(_WORD *)this )
  {
    if ( v5 + 2 > a3 )
      return 0;
    memcpy_s(v5, a3 - v5, (char *)this + 8, 2uLL);
    v5 += 2;
  }
  v9 = *((unsigned __int16 *)this + 4);
  if ( &v5[v9] <= a3 )
  {
    v10 = *((_QWORD *)this + 3);
    v11 = (unsigned __int8 *)(a3 - v5);
    if ( *((_WORD *)this + 4) )
    {
      if ( !v5 )
        goto LABEL_21;
      if ( v10 && (unsigned __int64)v11 >= v9 )
      {
        memcpy_0(v5, *((const void **)this + 3), *((unsigned __int16 *)this + 4));
        goto LABEL_10;
      }
      memset_0(v5, 0, (size_t)v11);
      if ( v10 )
      {
        if ( (unsigned __int64)v11 >= v9 )
          goto LABEL_10;
        *(_DWORD *)_o__errno(this, a2, a3, a4) = 34;
      }
      else
      {
LABEL_21:
        *(_DWORD *)_o__errno(this, a2, a3, a4) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_10:
    result = 1;
    *a2 = &v5[*((unsigned __int16 *)this + 4)];
    return result;
  }
  return 0;
}
