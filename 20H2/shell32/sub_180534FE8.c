/*
 * XREFs of sub_180534FE8 @ 0x180534FE8
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ_3 @ 0x180534B30 (-post_pgo_initialization@@YAHXZ_3.c)
 *     sub_180534E90 @ 0x180534E90 (sub_180534E90.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534FE8(__int64 a1, IUnknown *a2)
{
  IUnknown **v3; // rsi
  __int64 result; // rax
  __int64 v6; // rcx

  v3 = (IUnknown **)(a1 + 80);
  result = sub_1800AD0A0(a2, *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80));
  if ( !(_DWORD)result )
  {
    IUnknown_SetSite(*v3, 0LL);
    sub_180071A98((__int64 *)v3);
    v6 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    result = sub_1800444F8((__int64 *)(a1 + 96));
    *(_QWORD *)(a1 + 104) = 0LL;
    if ( a2 )
    {
      ((void (__fastcall *)(IUnknown *, IID *, __int64))a2->lpVtbl->QueryInterface)(a2, &stru_18060DE50, a1 + 88);
      ((void (__fastcall *)(IUnknown *, IID *, __int64))a2->lpVtbl->QueryInterface)(a2, &stru_1805F78A8, a1 + 96);
      IUnknown_SetSite(a2, (IUnknown *)(a1 + 8));
      IUnknown_GetWindow(a2, (HWND *)(a1 + 104));
      *v3 = a2;
      return ((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  return result;
}
