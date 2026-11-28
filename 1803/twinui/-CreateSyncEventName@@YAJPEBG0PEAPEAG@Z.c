/*
 * XREFs of ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x1803BAE50
 * Callers:
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1803BAF04 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSyncEventName(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  wchar_t v6; // ax
  wchar_t *v7; // rcx
  unsigned __int64 v8; // r9
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(Buffer, 260LL, L"Local\\%s_%s", a2);
  if ( (int)result >= 0 )
  {
    v6 = Buffer[0];
    v7 = Buffer;
    while ( v6 )
    {
      if ( v6 == 92 )
        *v7 = 47;
      v6 = *++v7;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( Buffer[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)v7, v5, Buffer, v8, (__int64)a1, a3);
  }
  return result;
}
