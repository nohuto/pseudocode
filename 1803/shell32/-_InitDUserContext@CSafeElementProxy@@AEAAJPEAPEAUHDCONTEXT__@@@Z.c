/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803DA218
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___ @ 0x1803D4400 (CSafeElementProxy--InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_66317da0aef2ca833999bfe7dcb59130___ @ 0x1803D4550 (CSafeElementProxy--InvokeAsync__lambda_66317da0aef2ca833999bfe7dcb59130___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_bd1635d47f58f0cbc9613e42f7b936f4___ @ 0x1803D4678 (CSafeElementProxy--InvokeAsync__lambda_bd1635d47f58f0cbc9613e42f7b936f4___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
