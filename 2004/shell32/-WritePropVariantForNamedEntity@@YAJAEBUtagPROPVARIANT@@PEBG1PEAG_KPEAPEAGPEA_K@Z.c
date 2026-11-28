/*
 * XREFs of ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x1801BF828
 * Callers:
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x1801BD500 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1801BF598 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

int __fastcall WritePropVariantForNamedEntity(
        PROPVARIANT *propvarIn,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        size_t cchDest,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rbx
  unsigned int vt; // ecx
  int result; // eax
  const wchar_t *v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned __int16 *v17; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG pllRet; // [rsp+60h] [rbp-18h] BYREF

  v7 = cchDest;
  v8 = a4;
  v17 = a4;
  v18 = cchDest;
  if ( cchDest )
  {
    vt = propvarIn->vt;
    if ( vt > 0x13 )
    {
      v15 = vt - 20;
      if ( !v15 )
      {
LABEL_9:
        result = PropVariantToInt64(propvarIn, &pllRet);
        if ( result >= 0 )
        {
          result = StringCchPrintfExW(v8, cchDest, &v17, &v18, 0, L"%s%I64d%s", a2, pllRet, a3);
          goto LABEL_11;
        }
LABEL_21:
        *v8 = 0;
        goto LABEL_26;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 10 )
          goto LABEL_20;
        result = StringCchPrintfExW(v8, cchDest, &v17, &v18, 0, L"%s", propvarIn->hVal.QuadPart);
        goto LABEL_11;
      }
    }
    else if ( vt < 0x11 )
    {
      if ( vt < 2 )
        goto LABEL_20;
      if ( vt <= 3 )
        goto LABEL_9;
      switch ( vt )
      {
        case 5u:
          result = StringCchPrintfExW(v8, cchDest, &v17, &v18, 0, L"%s%g%s", a2, propvarIn->hVal.QuadPart, a3);
          break;
        case 0xBu:
          v14 = L"TRUE";
          if ( !propvarIn->iVal )
            v14 = L"FALSE";
          result = StringCchPrintfExW(v8, cchDest, &v17, &v18, 0, L"%s%s", a2, v14);
          break;
        case 0x10u:
          goto LABEL_9;
        default:
LABEL_20:
          result = -2147467259;
          goto LABEL_21;
      }
LABEL_11:
      if ( result >= 0 )
      {
        v8 = v17;
        v7 = v18;
        goto LABEL_26;
      }
      goto LABEL_21;
    }
    result = PropVariantToUInt64(propvarIn, (ULONGLONG *)&pllRet);
    if ( result < 0 )
      goto LABEL_21;
    result = StringCchPrintfExW(v8, cchDest, &v17, &v18, 0, L"%s%I64u%s", a2, pllRet, a3);
    goto LABEL_11;
  }
  result = -2147024774;
LABEL_26:
  if ( a6 )
    *a6 = v8;
  if ( a7 )
    *a7 = v7;
  return result;
}
