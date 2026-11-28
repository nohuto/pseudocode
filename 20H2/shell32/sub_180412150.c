/*
 * XREFs of sub_180412150 @ 0x180412150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051572C @ 0x18051572C (sub_18051572C.c)
 */

__int64 __fastcall sub_180412150(__int64 a1, __int64 a2, _DWORD *a3)
{
  UINT v6; // edx
  int v7; // eax
  void *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 1;
  if ( (unsigned int)sub_18051572C(a2) && (v6 = *(_DWORD *)(a2 + 8), v6 - 256 <= 1) )
  {
    PostMessageW(*(HWND *)(a1 + 32), v6, *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24));
    *a3 = 0;
  }
  else if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_1805FF350, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    v8 = ppvOut;
    *a3 = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
