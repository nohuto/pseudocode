/*
 * XREFs of sub_18046267C @ 0x18046267C
 * Callers:
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180061678 @ 0x180061678 (sub_180061678.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802A7F90 @ 0x1802A7F90 (sub_1802A7F90.c)
 *     sub_1804627D0 @ 0x1804627D0 (sub_1804627D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046267C(__int64 *a1, unsigned int a2, IUnknown *a3, __int64 a4, HKEY a5, __int64 a6)
{
  _DWORD *v10; // rax
  unsigned int v11; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = sub_180069C30(192, 4);
  *a1 = (__int64)v10;
  v11 = 0;
  if ( v10 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &iid, &ppv) >= 0 )
      sub_1804627D0(a1, a3);
    sub_1802A7F90(a1 + 1, a4);
    sub_180061678((int **)a1, a5, a6);
    sub_18001D3AC((__int64 *)&ppv);
    if ( *a1 )
      v11 = *(_DWORD *)*a1;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
