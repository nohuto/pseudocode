/*
 * XREFs of sub_1801EB280 @ 0x1801EB280
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 *     sub_1801E56C8 @ 0x1801E56C8 (sub_1801E56C8.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801EB280(
        _QWORD *a1,
        IUnknown *a2,
        IUnknown *a3,
        int (__fastcall ***a4)(_QWORD, _DWORD *, __int64 *))
{
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  ppv = a1;
  if ( a2 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &iid, &ppv) >= 0 )
      sub_1801DFF60((__int64)a2, (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))ppv);
    if ( IUnknown_SetSite(a3, a2 + 5) >= 0 )
    {
      *a1 = a2 + 5;
      sub_180021C14(a1);
    }
    else
    {
      sub_1801E56C8(a1, (__int64)a2, a4);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  else
  {
    *a1 = a4;
    sub_180021C14(a1);
  }
  return a1;
}
