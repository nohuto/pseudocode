/*
 * XREFs of sub_180325E54 @ 0x180325E54
 * Callers:
 *     sub_180328100 @ 0x180328100 (sub_180328100.c)
 *     sub_18036507C @ 0x18036507C (sub_18036507C.c)
 *     sub_1803AB418 @ 0x1803AB418 (sub_1803AB418.c)
 *     sub_1803C0984 @ 0x1803C0984 (sub_1803C0984.c)
 *     sub_180484998 @ 0x180484998 (sub_180484998.c)
 *     sub_180484A5C @ 0x180484A5C (sub_180484A5C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180325E54(__int64 a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  LPBC v6; // rcx
  _DWORD v8[4]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    v6 = *a3;
    v8[1] = 0;
    v8[3] = 0;
    v8[0] = 16;
    v8[2] = a2;
    BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))v6->lpVtbl->SetBindOptions)(v6, v8);
    if ( BindCtx < 0 )
      sub_1800444F8((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
