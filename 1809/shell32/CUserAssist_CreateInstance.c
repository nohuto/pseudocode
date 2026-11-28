/*
 * XREFs of CUserAssist_CreateInstance @ 0x1800C5AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800B7660 (-Release@CUserAssist@@UEAAKXZ.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x1800C5B3C (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 */

__int64 __fastcall CUserAssist_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  void *v3; // rcx
  int v6; // ebx
  CUserAssist *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = g_uempUaSingleton;
  if ( g_uempUaSingleton )
    return (unsigned int)QISearch(v3, &stru_18056FA98, a2, a3);
  v6 = CUserAssist_CI2(&v8);
  if ( v6 >= 0 && _InterlockedCompareExchange64((volatile signed __int64 *)&g_uempUaSingleton, (signed __int64)v8, 0LL) )
    CUserAssist::Release(v8);
  v3 = g_uempUaSingleton;
  if ( g_uempUaSingleton )
    return (unsigned int)QISearch(v3, &stru_18056FA98, a2, a3);
  else
    *a3 = 0LL;
  return (unsigned int)v6;
}
