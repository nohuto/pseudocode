/*
 * XREFs of sub_1805369E0 @ 0x1805369E0
 * Callers:
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805365F8 @ 0x1805365F8 (sub_1805365F8.c)
 */

_BOOL8 __fastcall sub_1805369E0(__int64 a1, HWND a2)
{
  BOOL v2; // esi
  IUnknown *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = *(IUnknown **)(a1 + 176);
    if ( v4 )
    {
      ((void (__fastcall *)(_QWORD))v4->lpVtbl->AddRef)(*(_QWORD *)(a1 + 176));
      do
      {
        if ( v2 )
          break;
        if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
          break;
        v2 = phwnd == a2;
        v6 = sub_1805365F8(v5, v4);
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
        v4 = (IUnknown *)v6;
      }
      while ( v6 );
    }
  }
  return v2;
}
