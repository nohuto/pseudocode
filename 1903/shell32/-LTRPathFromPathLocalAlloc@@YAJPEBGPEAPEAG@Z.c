/*
 * XREFs of ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x18044053C
 * Callers:
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x180441318 (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x180446704 (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1804F85C4 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall LTRPathFromPathLocalAlloc(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  if ( !COperationStatusService::s_fIsRTL )
    return 2147500037LL;
  *a2 = 0LL;
  return SHFormatMessageArgAlloc(1024LL, "* %", 0LL, 0LL, a2);
}
