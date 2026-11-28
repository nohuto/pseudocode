/*
 * XREFs of sub_1C0023778 @ 0x1C0023778
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0008590 @ 0x1C0008590 (sub_1C0008590.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0023778(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v7; // r14d
  int v8; // ebp
  int v9; // eax
  int v10; // edx
  int v11; // eax
  int v12; // edx
  __int64 v13; // [rsp+20h] [rbp-98h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  wchar_t v15[40]; // [rsp+30h] [rbp-88h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  if ( qword_1C001A1B0 )
  {
    v7 = a1;
    v8 = a2;
    v9 = sub_1C0008590(v15, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X&REV_%04X", a1, a2, a3);
    if ( v9 < 0 )
    {
      LODWORD(v14) = v9;
      LOBYTE(v10) = 2;
      sub_1C00066F0(a6, v10, 8, 12, (__int64)&unk_1C0015380, v14);
    }
    else
    {
      ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))qword_1C001A1B0)(v15, L"USB", a4);
      LODWORD(v13) = v8;
      v11 = sub_1C0008590(v15, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X", v7, v13);
      if ( v11 < 0 )
      {
        LODWORD(v14) = v11;
        LOBYTE(v12) = 2;
        sub_1C00066F0(a6, v12, 8, 13, (__int64)&unk_1C0015380, v14);
      }
      else
      {
        ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))qword_1C001A1B0)(v15, L"USB", a5);
      }
    }
  }
  else
  {
    *a4 = 0LL;
    *a5 = 0LL;
  }
}
