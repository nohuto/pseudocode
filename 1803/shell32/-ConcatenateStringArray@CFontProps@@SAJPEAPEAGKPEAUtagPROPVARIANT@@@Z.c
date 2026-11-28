/*
 * XREFs of ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x180336CA0
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800C3030 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180336D20 (-GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HRESULT __fastcall CFontProps::ConcatenateStringArray(BYTE *a1, unsigned int a2, struct tagPROPVARIANT *a3)
{
  HRESULT result; // eax
  PROPVARIANT v5; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v5.vt = 4127LL;
  v5.hVal.QuadPart = a2;
  v5.bstrblobVal.pData = a1;
  result = PropVariantToStringAlloc(&v5, &a3->bstrVal);
  if ( result >= 0 )
    a3->vt = 31;
  return result;
}
