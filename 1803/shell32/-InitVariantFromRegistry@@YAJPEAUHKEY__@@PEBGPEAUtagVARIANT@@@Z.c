/*
 * XREFs of ?InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z @ 0x1800CAA90
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1800C96B4 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall InitVariantFromRegistry(HKEY hkey, LPCWSTR pszValue, struct tagVARIANT *a3)
{
  LSTATUS ValueW; // eax
  unsigned int v7; // ebx
  VARTYPE v9; // ax
  LSTATUS v10; // eax
  DWORD v11; // edx
  BSTR v12; // rax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  DWORD v14; // [rsp+44h] [rbp-34h] BYREF
  LONG pvData; // [rsp+48h] [rbp-30h] BYREF

  pcbData = 4;
  *(_QWORD *)&a3->vt = 0LL;
  a3->llVal = 0LL;
  a3->pRecInfo = 0LL;
  ValueW = SHRegGetValueW(hkey, 0LL, pszValue, 0xFFFF, &v14, &pvData, &pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024662 )
  {
    if ( v14 )
    {
      if ( v14 <= 2 )
      {
        v11 = pcbData;
        if ( pcbData <= 0x208 )
          v11 = 520;
        pcbData = v11;
        v12 = SysAllocStringByteLen(0LL, v11);
        a3->llVal = (LONGLONG)v12;
        if ( !v12 )
          return (unsigned int)-2147024882;
        v7 = SHLoadRegUIStringW(hkey, pszValue, v12, pcbData >> 1);
        if ( (v7 & 0x80000000) != 0 )
        {
          SysFreeString(a3->bstrVal);
          a3->llVal = 0LL;
          return v7;
        }
        v9 = 8;
        goto LABEL_10;
      }
      if ( v14 == 4 )
      {
        a3->lVal = pvData;
        v9 = 19;
        goto LABEL_10;
      }
      if ( v14 == 11 )
      {
        v10 = SHRegGetValueW(hkey, 0LL, pszValue, 72, 0LL, &a3->decVal.8, &pcbData);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
        if ( (v7 & 0x80000000) != 0 )
          return v7;
        v9 = 21;
LABEL_10:
        a3->vt = v9;
        return v7;
      }
    }
    return (unsigned int)-2147467263;
  }
  return v7;
}
