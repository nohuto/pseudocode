/*
 * XREFs of ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x18004BEB0
 * Callers:
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x18004BE90 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocClsidElement@@MEAAJXZ @ 0x1802040C0 (-_InitSource@CAssocClsidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x180204390 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802046B0 (-_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x18004BF24 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180068BC0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall _QuerySourceCreateFromKey2(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  int v6; // r8d
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
    _PathAppend(a2, a3, v8, (unsigned __int64)a2);
  else
    StringCchCopyW(v8, 0x104uLL, a3);
  return _QuerySourceCreateFromKey(a1, v8, v6, a4);
}
