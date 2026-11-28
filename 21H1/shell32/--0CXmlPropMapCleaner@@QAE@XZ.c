/*
 * XREFs of ??0CXmlPropMapCleaner@@QAE@XZ @ 0x6995F896
 * Callers:
 *     _dynamic_initializer_for__g_xpmcCleaner__ @ 0x698A44C0 (_dynamic_initializer_for__g_xpmcCleaner__.c)
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__thiscall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  LODWORD(g_xpmcCleaner.SpinCount) = 0;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
