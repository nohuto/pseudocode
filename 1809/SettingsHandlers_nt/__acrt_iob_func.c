/*
 * XREFs of __acrt_iob_func @ 0x18001D304
 * Callers:
 *     TaihangCore::UdxWriteLog @ 0x180255F30 (TaihangCore--UdxWriteLog.c)
 * Callees:
 *     __iob_func_0 @ 0x18001DBA4 (__iob_func_0.c)
 */

FILE *__cdecl _acrt_iob_func(unsigned int Ix)
{
  return &_iob_func_0()[Ix];
}
