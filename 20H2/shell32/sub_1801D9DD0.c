/*
 * XREFs of sub_1801D9DD0 @ 0x1801D9DD0
 * Callers:
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801C8A24 (SHELL32_CDBurn_GetCDInfo_0.c)
 *     sub_1801C9314 @ 0x1801C9314 (sub_1801C9314.c)
 *     sub_1801C9458 @ 0x1801C9458 (sub_1801C9458.c)
 *     sub_1801D6448 @ 0x1801D6448 (sub_1801D6448.c)
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 *     sub_1801D6BAC @ 0x1801D6BAC (sub_1801D6BAC.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_1803978D0 @ 0x1803978D0 (sub_1803978D0.c)
 *     sub_18039842C @ 0x18039842C (sub_18039842C.c)
 *     sub_1803986D0 @ 0x1803986D0 (sub_1803986D0.c)
 *     sub_1803A3F98 @ 0x1803A3F98 (sub_1803A3F98.c)
 *     sub_18043BCFC @ 0x18043BCFC (sub_18043BCFC.c)
 *     sub_18043C1BC @ 0x18043C1BC (sub_18043C1BC.c)
 *     sub_18044E508 @ 0x18044E508 (sub_18044E508.c)
 *     sub_180559060 @ 0x180559060 (sub_180559060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D9DD0(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = L"NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v5);
}
