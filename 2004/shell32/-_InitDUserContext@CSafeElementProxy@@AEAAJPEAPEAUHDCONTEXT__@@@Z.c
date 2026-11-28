/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18046C8A4
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_348b7b959c2d5dde2af17a819d28adb1___ @ 0x180465F4C (CSafeElementProxy--InvokeAsync__lambda_348b7b959c2d5dde2af17a819d28adb1___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_9a59af4297a7dc95661e0c9e65ab4802___ @ 0x18046609C (CSafeElementProxy--InvokeAsync__lambda_9a59af4297a7dc95661e0c9e65ab4802___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d6c1afc210ee43ddc75eca3f43477568___ @ 0x1804661C8 (CSafeElementProxy--InvokeAsync__lambda_d6c1afc210ee43ddc75eca3f43477568___.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0;
  v6 = 0x300000002uLL;
  inited = (struct HDCONTEXT__ *)InitGadgets(&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
