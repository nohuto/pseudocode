/*
 * XREFs of sub_18043192C @ 0x18043192C
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_18042B840 @ 0x18042B840 (sub_18042B840.c)
 * Callees:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_18006AE98 @ 0x18006AE98 (sub_18006AE98.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18043192C(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 1056) )
  {
    *(_DWORD *)(a1 + 1056) = 0;
    if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
    {
      sub_18006B3D8(a1);
      ungetwc_text_mode_nolock(a1, *(_DWORD *)(a1 + 896), 3);
      sub_18006AE98(a1);
      v2 = 0LL;
      if ( (int)sub_180067158(a1, &v2) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(
          v2,
          *(unsigned int *)(*(_QWORD *)(a1 + 864) + 60LL));
      sub_1800E2310(&v2);
    }
  }
}
