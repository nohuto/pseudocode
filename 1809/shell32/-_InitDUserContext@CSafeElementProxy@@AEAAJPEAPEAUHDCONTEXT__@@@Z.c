/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180447C64
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_2929e2b2037e9545f141212a313efc15___ @ 0x18044172C (CSafeElementProxy--InvokeAsync__lambda_2929e2b2037e9545f141212a313efc15___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_b58d62b864e72857b17808d9a636c840___ @ 0x18044189C (CSafeElementProxy--InvokeAsync__lambda_b58d62b864e72857b17808d9a636c840___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___ @ 0x1804419E8 (CSafeElementProxy--InvokeAsync__lambda_de8913ed295e7fb91b50c7e6e5c56ce8___.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]
  int v8; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0LL;
  v6 = 0x300000002LL;
  v8 = 0;
  inited = (struct HDCONTEXT__ *)InitGadgets(&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
