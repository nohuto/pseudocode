/*
 * XREFs of sub_1804B9D84 @ 0x1804B9D84
 * Callers:
 *     sub_1800C5F70 @ 0x1800C5F70 (sub_1800C5F70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 *     sub_1804B9F88 @ 0x1804B9F88 (sub_1804B9F88.c)
 *     sub_1804BA42C @ 0x1804BA42C (sub_1804BA42C.c)
 *     sub_1804BA75C @ 0x1804BA75C (sub_1804BA75C.c)
 */

__int64 __fastcall sub_1804B9D84(HSZ hszItem, __int64 a2)
{
  unsigned __int16 *v4; // rax
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  memset(psz, 0, 0x208uLL);
  v4 = (unsigned __int16 *)sub_1804B9F88(a2);
  if ( !v4 )
    return 0LL;
  sub_1804B92CC(v4);
  DdeQueryStringW(idInst, hszItem, psz, 0x104u, 1200);
  if ( !psz[0] || !lstrcmpiW(psz, L"groups") || !lstrcmpiW(psz, L"Progman") )
    return sub_1804BA42C(hszItem);
  if ( lstrcmpiW(psz, L"GetIcon") && lstrcmpiW(psz, L"GetDescription") && lstrcmpiW(psz, L"GetWorkingDir") )
    return sub_1804BA75C(hszItem, psz);
  else
    return 0LL;
}
