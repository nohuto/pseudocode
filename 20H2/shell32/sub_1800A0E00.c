/*
 * XREFs of sub_1800A0E00 @ 0x1800A0E00
 * Callers:
 *     sub_1801F38B0 @ 0x1801F38B0 (sub_1801F38B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A0E00(__int64 a1, tagMSG *a2)
{
  __int64 v4; // rcx
  UINT message; // eax
  char v6; // si
  HWND Focus; // rax
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 800) & 0x20) != 0
    || (v4 = *(_QWORD *)(a1 + 1016)) != 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4) )
  {
    if ( a2->message - 256 <= 2 )
    {
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0LL;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    message = a2->message;
    if ( message == 257 || message - 256 > 9 )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      *(_DWORD *)(a1 + 1428) = 5;
    }
    if ( *(_DWORD *)(a1 + 1420)
      || !*(_QWORD *)(a1 + 640)
      || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 640), Focus))
      || !TranslateAcceleratorW(*(HWND *)(a1 + 632), *(HACCEL *)(a1 + 648), a2) )
    {
      result = api_ms_win_shlwapi_ie_l1_1_0_478(*(_QWORD *)(a1 + 1216), a2);
    }
    else
    {
      result = 0LL;
    }
    if ( v6 )
      *(_DWORD *)(a1 + 1428) = 0;
  }
  return result;
}
