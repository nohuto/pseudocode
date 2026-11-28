/*
 * XREFs of SHCreateStdEnumFmtEtc @ 0x1801B10B0
 * Callers:
 *     CStdEnumFmt_Clone @ 0x1801B0F40 (CStdEnumFmt_Clone.c)
 *     SHCreateStdEnumFmtEtcEx @ 0x1801B116C (SHCreateStdEnumFmtEtcEx.c)
 *     ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x18032E060 (-EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

HRESULT __stdcall SHCreateStdEnumFmtEtc(UINT cfmt, const FORMATETC afmt[], IEnumFORMATETC **ppenumFormatEtc)
{
  __int64 v3; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  HRESULT v8; // ebx
  IEnumFORMATETC *v9; // rdi

  v3 = cfmt;
  v6 = cfmt - 1;
  if ( !cfmt )
    v6 = 0LL;
  v7 = 32 * v6;
  if ( is_mul_ok(v6, 0x20uLL) )
  {
    v8 = 0;
  }
  else
  {
    v7 = -1LL;
    v8 = -2147024362;
  }
  *ppenumFormatEtc = 0LL;
  if ( v8 >= 0 )
  {
    if ( v7 >= 0xFFFFFFFFFFFFFFC8uLL )
    {
      return -2147024362;
    }
    else
    {
      v9 = (IEnumFORMATETC *)LocalAlloc(0x40u, v7 + 56);
      if ( v9 )
      {
        LODWORD(v9[1].lpVtbl) = 1;
        v9->lpVtbl = (struct IEnumFORMATETCVtbl *)c_CStdEnumFmtVtbl;
        LODWORD(v9[2].lpVtbl) = v3;
        v8 = 0;
        memcpy_0(&v9[3], afmt, 32 * v3);
        *ppenumFormatEtc = v9;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v8;
}
