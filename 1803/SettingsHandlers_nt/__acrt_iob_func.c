/*
 * XREFs of __acrt_iob_func @ 0x18001C5E0
 * Callers:
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 * Callees:
 *     __iob_func_0 @ 0x18001CEAF (__iob_func_0.c)
 */

FILE *__cdecl _acrt_iob_func(unsigned int Ix)
{
  return &_iob_func_0()[Ix];
}
