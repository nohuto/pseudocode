/*
 * XREFs of sub_1801E16E4 @ 0x1801E16E4
 * Callers:
 *     sub_1801DE240 @ 0x1801DE240 (sub_1801DE240.c)
 *     sub_1801DFE70 @ 0x1801DFE70 (sub_1801DFE70.c)
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1801E16E4()
{
  HRESULT v0; // ebx
  void *v1; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = 0;
  if ( !qword_1806DA7E0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v0 = CoCreateInstance(&stru_1805F7700, 0LL, 1u, &stru_1805F7710, &ppv);
    if ( v0 >= 0 )
    {
      v1 = ppv;
      if ( !_InterlockedCompareExchange64(&qword_1806DA7E0, (signed __int64)ppv, 0LL) )
        v1 = 0LL;
      ppv = v1;
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v0;
}
