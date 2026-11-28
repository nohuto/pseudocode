/*
 * XREFs of SHCreateStdEnumFmtEtc @ 0x1801908B0
 * Callers:
 *     CStdEnumFmt_Clone @ 0x180190750 (CStdEnumFmt_Clone.c)
 *     SHCreateStdEnumFmtEtcEx @ 0x18019097C (SHCreateStdEnumFmtEtcEx.c)
 *     ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802F5990 (-EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 */

HRESULT __stdcall SHCreateStdEnumFmtEtc(UINT cfmt, const FORMATETC afmt[], IEnumFORMATETC **ppenumFormatEtc)
{
  __int64 v3; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  SIZE_T v8; // rcx
  HRESULT v9; // ebx
  unsigned __int64 v10; // rax
  IEnumFORMATETC *v11; // rdi

  v3 = cfmt;
  v6 = cfmt - 1;
  if ( !cfmt )
    v6 = 0LL;
  v7 = 32 * v6;
  v8 = -1LL;
  if ( is_mul_ok(v6, 0x20uLL) )
  {
    v9 = 0;
  }
  else
  {
    v7 = -1LL;
    v9 = -2147024362;
  }
  *ppenumFormatEtc = 0LL;
  if ( v9 >= 0 )
  {
    v10 = v7 + 56;
    if ( v10 >= 0x38 )
      v8 = v10;
    v9 = v10 < 0x38 ? 0x80070216 : 0;
    if ( v10 >= 0x38 )
    {
      v11 = (IEnumFORMATETC *)LocalAlloc(0x40u, v8);
      if ( v11 )
      {
        LODWORD(v11[1].lpVtbl) = 1;
        v11->lpVtbl = (struct IEnumFORMATETCVtbl *)c_CStdEnumFmtVtbl;
        LODWORD(v11[2].lpVtbl) = v3;
        v9 = 0;
        memcpy_0(&v11[3], afmt, 32 * v3);
        *ppenumFormatEtc = v11;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v9;
}
