/*
 * XREFs of CheckForWABWindows @ 0x180302EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CheckForWABWindows(HWND a1, __int64 a2)
{
  bool v4; // r14
  bool v5; // di
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v8; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 != *(HWND *)a2;
  v5 = v4;
  if ( a1 != *(HWND *)a2 )
  {
    Window = GetWindow(a1, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( Ancestor != *(HWND *)a2
         || (int)CoreQueryWindowService(a1, &IID_IWABAccountsSettings, &GUID_d20b9b1a_d98a_4614_b864_569ab45cb262, &v11) < 0 )
    {
      v8 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v8, 2u);
      v5 = v4;
      if ( !Ancestor )
        return v5;
    }
    v9 = v11;
    v5 = 0;
    *(_QWORD *)(a2 + 8) = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
