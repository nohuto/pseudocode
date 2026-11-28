/*
 * XREFs of sub_1801DE920 @ 0x1801DE920
 * Callers:
 *     sub_180126A80 @ 0x180126A80 (sub_180126A80.c)
 *     sub_180264400 @ 0x180264400 (sub_180264400.c)
 *     sub_180269394 @ 0x180269394 (sub_180269394.c)
 *     sub_180323940 @ 0x180323940 (sub_180323940.c)
 *     sub_18035E340 @ 0x18035E340 (sub_18035E340.c)
 *     sub_1804BFA70 @ 0x1804BFA70 (sub_1804BFA70.c)
 *     sub_1804BFBC0 @ 0x1804BFBC0 (sub_1804BFBC0.c)
 *     sub_1804C0F70 @ 0x1804C0F70 (sub_1804C0F70.c)
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801DE920(IUnknown *a1, HWND *a2)
{
  HRESULT Window; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  ppv = a1;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window < 0 && IUnknown_GetSite((IUnknown *)ppv, &iid, &ppv) >= 0 )
      sub_180010CE0(&v5, (__int64)ppv);
    a1 = (IUnknown *)ppv;
  }
  while ( ppv && Window < 0 );
  sub_18001D3AC(&v5);
  return (unsigned int)Window;
}
