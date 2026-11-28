/*
 * XREFs of TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C00310A8
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0031008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 */

__int64 __fastcall TraceLoggingRegister_EtwRegister_EtwSetInformation(ULONGLONG *a1)
{
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(a1);
}
