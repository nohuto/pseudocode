/*
 * XREFs of SHCreateStdEnumFmtEtc @ 0x1801B2010
 * Callers:
 *     sub_1801B1EA0 @ 0x1801B1EA0 (sub_1801B1EA0.c)
 *     sub_1801B20CC @ 0x1801B20CC (sub_1801B20CC.c)
 *     sub_18032EA70 @ 0x18032EA70 (sub_18032EA70.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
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
        v9->lpVtbl = (struct IEnumFORMATETCVtbl *)off_1805B17E8;
        LODWORD(v9[2].lpVtbl) = v3;
        v8 = 0;
        memcpy(&v9[3], afmt, 32 * v3);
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
