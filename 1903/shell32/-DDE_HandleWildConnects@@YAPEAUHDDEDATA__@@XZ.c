/*
 * XREFs of ?DDE_HandleWildConnects@@YAPEAUHDDEDATA__@@XZ @ 0x1804929D0
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1800AF200 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HDDEDATA DDE_HandleWildConnects(void)
{
  _QWORD v1[6]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v2; // [rsp+70h] [rbp-28h]

  v1[0] = g_hszService;
  v1[1] = g_hszTopic;
  v1[2] = g_hszShell;
  v1[3] = g_hszAppProps;
  v1[5] = g_hszAppProps;
  v1[4] = g_hszFolders;
  v2 = 0LL;
  return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)v1, 0x40u, 0, 0LL, 1u, 0);
}
