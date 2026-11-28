/*
 * XREFs of ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180178BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180068E00 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180178A1C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CompactOverlayManager::OnShellHookMessage(CompactOverlayManager *this, __int64 a2, HWND a3)
{
  CompactOverlayManager *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 Ancestor; // rax
  __int64 v10; // rbx
  HWND v11; // rdx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 39 )
  {
    v5 = (CompactOverlayManager *)((char *)this - 112);
    v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 112));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CF,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    Ancestor = (unsigned __int64)GetAncestor(a3, 2u);
    v10 = Ancestor;
    if ( Ancestor )
      v10 = -(__int64)(CompactOverlayManager::IsViewCompactOverlay(v5, (HWND)Ancestor) != 0) & Ancestor;
    v11 = (HWND)*((_QWORD *)this + 6);
    if ( v11 != (HWND)v10 )
    {
      if ( v11 )
      {
        if ( CompactOverlayManager::IsViewCompactOverlay(v5, v11) )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 160LL))(
                  *((_QWORD *)this + 4),
                  *((_QWORD *)this + 6),
                  0LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1E0,
              (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              (const char *)(unsigned int)v12);
        }
        *((_QWORD *)this + 6) = 0LL;
      }
      if ( v10 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 4) + 160LL))(
                *((_QWORD *)this + 4),
                v10,
                1LL);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E8,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v13);
          return v14;
        }
        *((_QWORD *)this + 6) = v10;
      }
    }
  }
  return 0LL;
}
