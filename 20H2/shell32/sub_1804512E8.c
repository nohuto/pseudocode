/*
 * XREFs of sub_1804512E8 @ 0x1804512E8
 * Callers:
 *     sub_18044E2F0 @ 0x18044E2F0 (sub_18044E2F0.c)
 *     sub_18044E9A0 @ 0x18044E9A0 (sub_18044E9A0.c)
 *     sub_1804500B4 @ 0x1804500B4 (sub_1804500B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044FA9C @ 0x18044FA9C (sub_18044FA9C.c)
 */

__int64 __fastcall sub_1804512E8(_DWORD *a1, __int64 a2)
{
  BOOL v2; // edi
  __int64 result; // rax
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = a2;
  result = a1[462] != 0;
  if ( (_DWORD)result != ((_DWORD)a2 != 0) )
  {
    result = sub_18044FA9C((__int64)a1, a2, &punkTarget);
    if ( (int)result >= 0 )
    {
      ConnectToConnectionPoint(
        (IUnknown *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)),
        &stru_180603038,
        v2,
        punkTarget,
        a1 + 463,
        0LL);
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punkTarget->lpVtbl[36].QueryInterface)(punkTarget, &v6) >= 0 )
      {
        if ( v6 )
        {
          ConnectToConnectionPoint(
            (IUnknown *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)),
            &stru_180603028,
            v2,
            v6,
            a1 + 464,
            0LL);
          ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
        }
      }
      result = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
    }
    a1[462] = v2;
  }
  return result;
}
