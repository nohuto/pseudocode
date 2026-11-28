/*
 * XREFs of sub_1800718FC @ 0x1800718FC
 * Callers:
 *     sub_180070AD0 @ 0x180070AD0 (sub_180070AD0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800718FC(__int64 a1, BOOL a2)
{
  __int64 v4; // rbx
  HRESULT v5; // esi
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805F62C0, &ppvOut);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &stru_1805F6200,
             &punkTarget);
      if ( v5 >= 0 )
      {
        v5 = ConnectToConnectionPoint(
               (IUnknown *)((a1 + 232) & -(__int64)(a1 != 0)),
               &riidEvent,
               a2,
               punkTarget,
               (DWORD *)(a1 + 240),
               0LL);
        if ( v5 >= 0 )
        {
          IUnknown_Set((IUnknown **)(a1 + 248), (IUnknown *)ppvOut);
          IUnknown_Set((IUnknown **)(a1 + 256), punkTarget);
        }
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v4 = a1 + 256;
    v5 = ConnectToConnectionPoint(
           (IUnknown *)((a1 + 232) & -(__int64)(a1 != 0)),
           &riidEvent,
           0,
           *(IUnknown **)(a1 + 256),
           (DWORD *)(a1 + 240),
           0LL);
    sub_180071A98(a1 + 248);
    sub_180071A98(v4);
  }
  return (unsigned int)v5;
}
