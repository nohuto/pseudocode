/*
 * XREFs of BindCtx_CreateWithObjectParam_6 @ 0x18038A480
 * Callers:
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x18008DB04 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x18038B740 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_11 @ 0x18038A3CC (BindCtx_AddObjectParam_11.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_6(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  CDummyUnknown *v6; // r8
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_11((__int64)ppbc, v4, v6);
    if ( v5 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
