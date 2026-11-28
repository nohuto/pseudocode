/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800C5920
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18008B914 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // si
  int v6; // ebp
  int v7; // r14d
  int v8; // edi
  int v9; // eax
  HWND v10; // rcx
  __int64 v12; // rcx
  _DWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]

  v4 = a3;
  v5 = a2;
  v6 = (a3 >> 1) & 1 | 2;
  if ( (a3 & 1) == 0 )
    v6 = (a3 >> 1) & 1;
  v7 = (a2 >> 1) & 1 | 2;
  if ( (a2 & 1) == 0 )
    v7 = (a2 >> 1) & 1;
  v8 = v6 ^ v7;
  if ( v6 != v7 )
  {
    if ( (v8 & 2) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 728));
      v12 = *(_QWORD *)(a1 + 512);
      v14 = 0LL;
      v13[1] = v6;
      v13[0] = v7;
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v12 + 24LL))(v12, 8LL, 29184LL, v13);
    }
    else if ( (v8 & 1) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
    }
    v9 = *(_DWORD *)(a1 + 472);
    if ( (v9 & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 556) |= v8;
    }
    else
    {
      *(_DWORD *)(a1 + 556) = v8;
      v10 = *(HWND *)(a1 + 304);
      *(_DWORD *)(a1 + 472) = v9 | 0x2000;
      PostMessageW(v10, 0x4A3u, 0LL, 0LL);
      v9 = *(_DWORD *)(a1 + 472);
    }
    if ( (v8 & 3) != 0 && (v9 & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 328), 2u);
  }
  if ( ((v4 ^ v5) & 0x18) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 328), 4u);
  return 0LL;
}
