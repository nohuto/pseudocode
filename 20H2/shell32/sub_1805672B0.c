/*
 * XREFs of sub_1805672B0 @ 0x1805672B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18056686C @ 0x18056686C (sub_18056686C.c)
 *     sub_180568850 @ 0x180568850 (sub_180568850.c)
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 *     sub_180568CCC @ 0x180568CCC (sub_180568CCC.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 */

__int64 __fastcall sub_1805672B0(__int64 a1, _DWORD *a2, char a3)
{
  volatile signed __int32 *v5; // rdi
  char *v7; // rdi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  v5 = *(volatile signed __int32 **)(a1 + 32);
  if ( v5 && (_InterlockedIncrement(v5), (v7 = *(char **)(a1 + 32)) != 0LL) )
  {
    sub_180568CCC(v7 + 24);
    sub_18056686C((void **)(a1 + 600));
    _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
    memset(pszPath, 0, 0x208uLL);
    if ( (int)sub_180568850(pszPath) < 0 || !PathFileExistsW(pszPath) )
      *a2 = 10;
    sub_180569434(v7);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4(a1, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::ReloadFileSourceWorkItem", 0, *a2, a3);
  return 0LL;
}
