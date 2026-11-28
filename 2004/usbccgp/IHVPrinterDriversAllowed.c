/*
 * XREFs of IHVPrinterDriversAllowed @ 0x1C000E940
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025100 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     IsFilePresent @ 0x1C000E960 (IsFilePresent.c)
 */

_BOOL8 IHVPrinterDriversAllowed()
{
  return (unsigned int)IsFilePresent() == 0;
}
