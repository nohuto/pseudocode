/*
 * XREFs of ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800C3EA0
 * Callers:
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x1800C3E80 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocClsidElement@@MEAAJXZ @ 0x1802012F0 (-_InitSource@CAssocClsidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1802015C0 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802018D8 (-_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18005ACE4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800C3F14 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall _QuerySourceCreateFromKey2(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  __int64 v6; // r8
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
    _PathAppend(a2, a3, v8, (unsigned __int64)a2);
  else
    StringCchCopyW((char *)v8, 260LL, (char *)a3);
  return _QuerySourceCreateFromKey(a1, v8, v6, a4);
}
