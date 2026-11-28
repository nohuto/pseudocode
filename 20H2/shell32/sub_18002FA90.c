/*
 * XREFs of sub_18002FA90 @ 0x18002FA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002FB38 @ 0x18002FB38 (sub_18002FB38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002FA90(__int64 a1, IUnknown *a2)
{
  unsigned int v2; // edi
  int v6; // eax
  void *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( *(int *)(a1 + 100) >= 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6420, &stru_1805FF4E0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(unsigned int *)(a1 + 104));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 100) = -2147467259;
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6420, &stru_1805FF4E0, &ppvOut) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           (a1 + 40) & -(__int64)(a1 != 208),
           a1 + 104);
    v7 = ppvOut;
    *(_DWORD *)(a1 + 100) = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  LOBYTE(v2) = a2 != 0LL;
  return sub_18002FB38(a1 - 208, v2);
}
