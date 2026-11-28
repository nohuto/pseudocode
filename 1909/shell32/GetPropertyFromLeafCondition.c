/*
 * XREFs of GetPropertyFromLeafCondition @ 0x1804F9D48
 * Callers:
 *     GetPropertyFromFilterCondition @ 0x1804F9AD0 (GetPropertyFromFilterCondition.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18019D198 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall GetPropertyFromLeafCondition(struct ICondition *a1, GUID *a2, __int64 a3)
{
  int v5; // esi
  DWORD pid; // ecx
  BYTE *pData; // xmm1_8
  enum tagCONDITION_OPERATION v9; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v11; // [rsp+40h] [rbp-20h] BYREF

  v5 = SHGetComparisonInfo(a1, &v11, &v9, &pvar);
  if ( v5 >= 0 )
  {
    if ( v9 == COP_EQUAL )
    {
      if ( a2 )
      {
        pid = v11.pid;
        *a2 = v11.fmtid;
        a2[1].Data1 = pid;
      }
      if ( a3 )
      {
        pData = pvar.bstrblobVal.pData;
        *(_OWORD *)a3 = *(_OWORD *)&pvar.vt;
        *(_QWORD *)&pvar.vt = 0LL;
        *(_QWORD *)(a3 + 16) = pData;
        *(_OWORD *)&pvar.decVal.Lo32 = 0uLL;
      }
    }
    else
    {
      v5 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
