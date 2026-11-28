/*
 * XREFs of Printers_CreateBindInfo @ 0x18000EE10
 * Callers:
 *     ParsePrinterNameEx @ 0x18000EBCC (ParsePrinterNameEx.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BA654 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_Printers_CreateBindInfo @ 0x18027AB30 (SHELL32_Printers_CreateBindInfo.c)
 * Callees:
 *     ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x18000EED0 (-Release@CPrintersBindInfo@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall Printers_CreateBindInfo(__int64 a1, unsigned __int64 a2, int a3, __int64 a4, void **ppv)
{
  int v7; // r14d
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v7 = a2;
  *ppv = 0LL;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x20, a2);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CPrintersBindInfo::`vftable';
    v8[3] = v7;
    v8[4] = a3;
    *((_QWORD *)v8 + 3) = a4;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_180561710, &GUID_4ef59929_6c53_4934_b4f4_af65ec42aab4, ppv);
    CPrintersBindInfo::Release((CPrintersBindInfo *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
