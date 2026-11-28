/*
 * XREFs of sub_1803098C0 @ 0x1803098C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180309DF8 @ 0x180309DF8 (sub_180309DF8.c)
 *     sub_18030C1E8 @ 0x18030C1E8 (sub_18030C1E8.c)
 *     sub_18030E580 @ 0x18030E580 (sub_18030E580.c)
 *     sub_180314F18 @ 0x180314F18 (sub_180314F18.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 *     sub_1803198B0 @ 0x1803198B0 (sub_1803198B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803098C0(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned __int64 v9; // r13
  int v10; // ebx
  HWND v11; // rax
  HWND HWND; // rdi
  int v13; // r14d
  int v14; // esi
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  int Descendent; // eax
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v21; // [rsp+50h] [rbp-61h]
  DPI_AWARENESS_CONTEXT v25; // [rsp+98h] [rbp-19h]
  IUnknown *punk; // [rsp+A0h] [rbp-11h] BYREF

  *a8 = 0LL;
  v25 = SetThreadDpiAwarenessContext(dpiContext);
  v9 = a1 - 48;
  sub_18030C1E8(a1 - 48);
  v10 = sub_18030E580(a1 - 48);
  if ( v10 >= 0 )
  {
    if ( *(_QWORD *)(v9 + 248)
      || (v11 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48)),
          v10 = sub_180319828(v11, v9 + 248),
          v10 >= 0) )
    {
      v10 = sub_1801C0D84(a1 + 96, 0xAuLL);
      if ( v10 >= 0 )
      {
        punk = 0LL;
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
        v13 = *(_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = v13 + 1;
        v14 = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(a1 + 168) = v14 + 1;
        v15 = *(DirectUI::Element **)(a1 + 184);
        v16 = StrToID(L"eltTileArea");
        Descendent = (unsigned int)DirectUI::Element::FindDescendent(v15, v16);
        v10 = sub_1803198B0(
                Descendent,
                a2,
                v14,
                v13,
                a3,
                a4,
                a6,
                (a1 + 56) & -(__int64)(a1 != 48),
                (a1 + 64) & ((unsigned __int128)-(__int128)v9 >> 64),
                (__int64)HWND,
                v21,
                (void **)&punk);
        if ( v10 >= 0 )
        {
          v10 = 0;
          v18 = *(_QWORD *)(a1 + 104);
          if ( v18 != *(_QWORD *)(a1 + 120) || (v10 = sub_1801C0D84(a1 + 96, v18 + 1), v10 >= 0) )
          {
            v19 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * (*(_QWORD *)(a1 + 104))++);
            if ( v19 )
              sub_18028D3C8(v19, (__int64 *)&punk);
          }
          if ( v10 >= 0 )
          {
            sub_180314F18(a1 - 48);
            v10 = sub_180309DF8(*(_QWORD *)(a1 + 200));
            if ( v10 >= 0 )
            {
              v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(punk, a7, a8);
              if ( v10 >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(a1 != 48)));
            }
          }
        }
        sub_1800E2310((__int64 *)&punk);
      }
    }
  }
  SetThreadDpiAwarenessContext(v25);
  return (unsigned int)v10;
}
