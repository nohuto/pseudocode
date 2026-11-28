/*
 * XREFs of sub_1804EA9EC @ 0x1804EA9EC
 * Callers:
 *     sub_1804E8AF0 @ 0x1804E8AF0 (sub_1804E8AF0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E7A7C @ 0x1804E7A7C (sub_1804E7A7C.c)
 *     sub_1804E8A80 @ 0x1804E8A80 (sub_1804E8A80.c)
 *     sub_1804E91A0 @ 0x1804E91A0 (sub_1804E91A0.c)
 *     sub_1804E93C8 @ 0x1804E93C8 (sub_1804E93C8.c)
 *     sub_1804E9598 @ 0x1804E9598 (sub_1804E9598.c)
 *     sub_1804E96F8 @ 0x1804E96F8 (sub_1804E96F8.c)
 *     sub_1804E97C8 @ 0x1804E97C8 (sub_1804E97C8.c)
 */

__int64 __fastcall sub_1804EA9EC(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622B80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  v13 = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( sub_1800B0A1C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Setup",
         L"SharedDir",
         2u,
         Buffer,
         0x104u) < 0
    && !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    Buffer[0] = 0;
  }
  sub_1804E91A0(a1, Buffer, &v13, 0);
  Buffer[0] = 0;
  sub_1804E7A7C(Buffer, 260);
  if ( Buffer[0] )
    sub_1804E91A0(a1, Buffer, &v13, 1u);
  if ( !(unsigned int)SHGetFolderPathEx_0(&xmmword_1805FCE98, 0LL, 0LL, Buffer, 260) )
    sub_1804E91A0(a1, Buffer, &v13, 1u);
  if ( !(unsigned int)SHGetFolderPathEx_0(&unk_180607A50, 0LL, 0LL, Buffer, 260) )
    sub_1804E91A0(a1, Buffer, &v13, 1u);
  if ( sub_1804E97C8(v5, Buffer) >= 0
    || sub_1804E96F8(v6, Buffer) >= 0
    || sub_1804E9598(v7, Buffer) >= 0
    || sub_1804E93C8(v8, Buffer) >= 0 )
  {
    sub_1804E91A0(a1, Buffer, &v13, 1u);
  }
  sub_1800444F8((__int64 *)(a1 + 5552));
  v9 = *(_QWORD *)(a1 + 5560);
  *(_QWORD *)(a1 + 5560) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *(_DWORD *)(a1 + 5536) = 1;
  sub_1804E8A80((volatile signed __int32 *)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v10, &stru_180621FD0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return 0LL;
}
