/*
 * XREFs of sub_18007B17C @ 0x18007B17C
 * Callers:
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 * Callees:
 *     sub_18007B25C @ 0x18007B25C (sub_18007B25C.c)
 *     sub_18007C150 @ 0x18007C150 (sub_18007C150.c)
 *     sub_18007C198 @ 0x18007C198 (sub_18007C198.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_18007B17C(HWND a1, OLECHAR *a2)
{
  signed int v3; // eax
  bool v4; // sf
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  _WORD v9[2088]; // [rsp+30h] [rbp-1068h] BYREF

  memset(v9, 0, 4168);
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v3 = sub_18007C198(dwProcessId[0]);
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v3 = (unsigned __int16)LastError | 0x80070000;
  }
  v4 = v3 < 0;
LABEL_4:
  if ( v4 )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( (int)sub_18007C198(CurrentProcessId) < 0 )
      return 2147500037LL;
  }
  if ( !(unsigned int)api_ms_win_shcore_path_l1_1_0_170(v9) )
    sub_18007C150(v9, v9, 2084LL);
  sub_18007B25C(a2);
  return 0LL;
}
