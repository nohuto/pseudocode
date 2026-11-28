/*
 * XREFs of EfspAquirePFileStream @ 0x1C022A1F8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0056F08 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C022A5E0 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C022A75C (EfspGetHeaderType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 < 0x5Au )
    return 3221227787LL;
  *a2 = a1 + 8;
  return result;
}
