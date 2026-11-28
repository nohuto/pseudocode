/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800B45FC
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800A7E70 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800B43C8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800A270C (memcpy_s.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v4; // r8
  char *v7; // rbp
  unsigned __int16 v8; // ax
  unsigned __int8 *v9; // rcx
  bool result; // al
  char *v11; // rbp
  unsigned __int16 Destination; // [rsp+20h] [rbp-28h] BYREF

  v4 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    memcpy_s(&Destination, 2uLL, v4, 2uLL);
    *((_DWORD *)this + 1) = Destination;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_5;
    v7 = v4 + 4;
    if ( v4 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    memcpy_s((char *)this + 4, 4uLL, v4, 4uLL);
  }
  v4 = v7;
LABEL_5:
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( !v8 )
  {
    v11 = v4 + 2;
    if ( v4 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2uLL, v4, 2uLL);
    v8 = *((_WORD *)this + 4);
    v4 = v11;
  }
  v9 = (unsigned __int8 *)&v4[v8];
  if ( v9 <= a3 )
  {
    *((_QWORD *)this + 3) = v4;
    result = 1;
    *a2 = v9;
    return result;
  }
  return 0;
}
