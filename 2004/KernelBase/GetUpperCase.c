/*
 * XREFs of GetUpperCase @ 0x18001AEC4
 * Callers:
 *     FindStringOrdinal @ 0x18001AB30 (FindStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x18003E410 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x18003EEB0 (CompareStringOrdinalCounted.c)
 *     MinSortChangeCase @ 0x1800D7A30 (MinSortChangeCase.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall GetUpperCase(unsigned __int16 a1)
{
  if ( a1 < 0x61u )
    return a1;
  if ( a1 <= 0x7Au )
    return a1 - 32;
  if ( a1 < 0xC0u || !(_QWORD)xmmword_18028D2A0 )
    return a1;
  return a1
       + *(_WORD *)(xmmword_18028D2A0
                  + 2LL
                  * ((a1 & 0xF)
                   + (unsigned int)*(unsigned __int16 *)(xmmword_18028D2A0
                                                       + 2LL
                                                       * (((unsigned __int8)a1 >> 4)
                                                        + (unsigned int)*(unsigned __int16 *)(xmmword_18028D2A0
                                                                                            + 2
                                                                                            * ((unsigned __int64)a1 >> 8))))));
}
