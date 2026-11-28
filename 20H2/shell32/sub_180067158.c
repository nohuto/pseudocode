/*
 * XREFs of sub_180067158 @ 0x180067158
 * Callers:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180065B20 @ 0x180065B20 (sub_180065B20.c)
 *     sub_180065DEC @ 0x180065DEC (sub_180065DEC.c)
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800AB140 @ 0x1800AB140 (sub_1800AB140.c)
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 *     sub_1800CB52C @ 0x1800CB52C (sub_1800CB52C.c)
 *     sub_18042D5D0 @ 0x18042D5D0 (sub_18042D5D0.c)
 *     sub_18042D7D0 @ 0x18042D7D0 (sub_18042D7D0.c)
 *     sub_18042D950 @ 0x18042D950 (sub_18042D950.c)
 *     sub_18042EA60 @ 0x18042EA60 (sub_18042EA60.c)
 *     sub_18042FABC @ 0x18042FABC (sub_18042FABC.c)
 *     sub_18042FB80 @ 0x18042FB80 (sub_18042FB80.c)
 *     sub_18042FF74 @ 0x18042FF74 (sub_18042FF74.c)
 *     sub_180430CB4 @ 0x180430CB4 (sub_180430CB4.c)
 *     sub_180431390 @ 0x180431390 (sub_180431390.c)
 *     sub_180431628 @ 0x180431628 (sub_180431628.c)
 *     sub_18043192C @ 0x18043192C (sub_18043192C.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 *     sub_180432418 @ 0x180432418 (sub_180432418.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180067158(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 152);
  if ( v2 )
    return (**v2)(v2, &unk_1805F5A30, a2);
  else
    return 2147500037LL;
}
