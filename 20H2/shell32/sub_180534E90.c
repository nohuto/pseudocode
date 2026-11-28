/*
 * XREFs of sub_180534E90 @ 0x180534E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180534E60 @ 0x180534E60 (sub_180534E60.c)
 *     sub_180534FE8 @ 0x180534FE8 (sub_180534FE8.c)
 *     sub_1805350F4 @ 0x1805350F4 (sub_1805350F4.c)
 */

__int64 __fastcall sub_180534E90(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  ++*(_DWORD *)(a1 + 104);
  v2 = a1 - 8;
  if ( a2 )
  {
    sub_180071A98((__int64 *)(a1 + 64));
    phwnd = 0LL;
    IUnknown_GetWindow(a2, &phwnd);
    if ( phwnd )
    {
      sub_1805350F4(v2);
      *(_QWORD *)(a1 + 64) = a2;
      ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
    sub_180534FE8(v2, 0LL);
    v6 = *(HWND *)(a1 + 56);
    if ( v6 )
    {
      DestroyWindow(v6);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    sub_180071A98((__int64 *)(a1 + 64));
  }
  v7 = *(_QWORD *)(a1 + 56) == 0LL ? 0x80004005 : 0;
  sub_180534E60(v2);
  return v7;
}
