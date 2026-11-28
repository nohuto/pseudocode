/*
 * XREFs of CGlobalRudeWindowManager::ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___ @ 0x180051A34
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x180052C20 (-EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___(
        __int64 a1,
        __int64 a2)
{
  RudeWindowWin32Functions *v3; // rbx
  __int64 (__fastcall *v4)(RudeWindowWin32Functions *__hidden, int (*)(HWND, __int64), __int64); // rax
  unsigned int v5; // eax
  unsigned int v6; // edi

  v3 = *(RudeWindowWin32Functions **)(a1 + 768);
  if ( v3 )
  {
    (*(void (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)v3 + 8LL))(v3);
    (*(void (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, int (*)(HWND, __int64), __int64))(*(_QWORD *)v3 + 56LL);
  if ( v4 == RudeWindowWin32Functions::EnumWindows )
    v5 = RudeWindowWin32Functions::EnumWindows(
           v3,
           EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_4259c8943da67a4f419634f58a1493ba_>,
           a2);
  else
    v5 = v4(v3, EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_4259c8943da67a4f419634f58a1493ba_>, a2);
  v6 = v5;
  (*(void (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)v3 + 16LL))(v3);
  (*(void (__fastcall **)(RudeWindowWin32Functions *))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
