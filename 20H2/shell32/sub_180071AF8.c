/*
 * XREFs of sub_180071AF8 @ 0x180071AF8
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1802BB338 @ 0x1802BB338 (sub_1802BB338.c)
 *     sub_1802BC2DC @ 0x1802BC2DC (sub_1802BC2DC.c)
 *     sub_1802BCCD4 @ 0x1802BCCD4 (sub_1802BCCD4.c)
 *     sub_18045CE70 @ 0x18045CE70 (sub_18045CE70.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180071AF8(
        LPCITEMIDLIST pidl,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, void **),
        __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a3 + 16) = 0;
  if ( a2 )
    v4 = (**a2)(a2, &stru_1805FCBF8, &ppv);
  else
    v4 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 200LL))(ppv, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
