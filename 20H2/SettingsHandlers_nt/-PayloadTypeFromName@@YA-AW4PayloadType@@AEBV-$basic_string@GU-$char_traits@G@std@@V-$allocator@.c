/*
 * XREFs of ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D086C
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D0960 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18006C238 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 */

__int64 __fastcall PayloadTypeFromName(__int64 a1)
{
  wchar_t **v1; // rdx
  wchar_t *v3; // r9
  unsigned __int64 v4; // r8
  wchar_t *v5; // rcx
  unsigned __int64 v6; // rax
  bool i; // zf
  int v8; // ecx
  int v9; // eax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = &off_18028E630;
  do
  {
    v3 = *v1;
    if ( **v1 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( v3[v4] );
    }
    else
    {
      v4 = 0LL;
    }
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
      v5 = (wchar_t *)a1;
    else
      v5 = *(wchar_t **)a1;
    v6 = v4;
    if ( *(_QWORD *)(a1 + 16) < v4 )
      v6 = *(_QWORD *)(a1 + 16);
    for ( i = v6 == 0; ; i = v6 == 0 )
    {
      if ( i )
      {
        v8 = 0;
        goto LABEL_16;
      }
      if ( *v5 != *v3 )
        break;
      ++v5;
      ++v3;
      --v6;
    }
    v8 = *v5 < *v3 ? -1 : 1;
LABEL_16:
    v9 = *(_QWORD *)(a1 + 16) != v4;
    if ( *(_QWORD *)(a1 + 16) < v4 )
      v9 = -1;
    if ( v8 )
      v9 = v8;
    if ( !v9 )
      break;
    v1 += 2;
  }
  while ( v1 != &off_18028E6B0 );
  if ( v1 == &off_18028E6B0 )
  {
    std::invalid_argument::invalid_argument(
      (std::invalid_argument *)pExceptionObject,
      "Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid");
    throw (std::invalid_argument *)pExceptionObject;
  }
  return *((unsigned int *)v1 + 2);
}
