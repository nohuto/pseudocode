/*
 * XREFs of sub_140038900 @ 0x140038900
 * Callers:
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140038424 @ 0x140038424 (sub_140038424.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140053064 @ 0x140053064 (sub_140053064.c)
 *     sub_14005EC78 @ 0x14005EC78 (sub_14005EC78.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 *     sub_140072ACC @ 0x140072ACC (sub_140072ACC.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_140038900(char a1)
{
  ULONG v2; // eax
  HKEY *v3; // rax
  unsigned __int32 v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  HKEY v9[2]; // [rsp+30h] [rbp-10A8h] BYREF
  _EVENT_TRACE_PROPERTIES v10; // [rsp+40h] [rbp-1098h] BYREF
  void *retaddr; // [rsp+10D8h] [rbp+0h]

  memset(&v10, 0, 0x107CuLL);
  v10.Wnode.BufferSize = 4220;
  v10.LoggerNameOffset = 120;
  v10.LogFileNameOffset = 2170;
  v2 = ControlTraceW(0LL, L"CloudExperienceHostOobe", &v10, 1u);
  if ( v2 )
    sub_1400648DC(retaddr, 80LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", v2);
  v9[0] = 0LL;
  v3 = (HKEY *)((__int64 (__fastcall *)(HKEY *))sub_14005EC78)(v9);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\CloudExperienceHostOobe",
         0,
         0x2001Fu,
         v3);
  if ( v4 )
  {
    v5 = 82LL;
LABEL_5:
    sub_1400648DC(retaddr, v5, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", v4);
    goto LABEL_11;
  }
  v4 = RegDeleteValueW(v9[0], L"Start");
  if ( v4 )
  {
    v5 = 83LL;
    goto LABEL_5;
  }
  if ( a1 )
  {
    v6 = sub_140038424(v9[0]);
    if ( v6 < 0 )
      sub_1400648A8(retaddr, 87LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", (unsigned int)v6);
  }
LABEL_11:
  sub_140070114();
  v7 = sub_140072ACC();
  if ( v7 < 0 )
    sub_1400648A8(retaddr, 96LL, "internal\\onecoreuapshell\\inc\\stopoobelogging.h", (unsigned int)v7);
  return sub_140053064(v9);
}
