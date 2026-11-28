/*
 * XREFs of sub_180047C98 @ 0x180047C98
 * Callers:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 * Callees:
 *     sub_180044854 @ 0x180044854 (sub_180044854.c)
 *     sub_180044F40 @ 0x180044F40 (sub_180044F40.c)
 *     sub_1800450F8 @ 0x1800450F8 (sub_1800450F8.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180117300 @ 0x180117300 (sub_180117300.c)
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180047C98(__int64 a1)
{
  int v2; // r14d
  __int64 v3; // rsi
  __int64 v4; // r15
  HSTRING v5; // rbx
  int Win32SubsystemHost; // eax
  __int64 v7; // rax
  IUnknown *v8; // rbp
  unsigned int v9; // esi
  char v11[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  if ( (v2 & 0x8000000) != 0 )
    v3 = *(_QWORD *)(a1 + 56);
  else
    v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  v11[0] = 1;
  v5 = 0LL;
  string = 0LL;
  if ( (unsigned __int8)sub_180117300() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( Win32SubsystemHost != 1 )
  {
LABEL_6:
    v7 = sub_1801119B0(272LL, &unk_1806D9678);
    v12 = v7;
    if ( v7 )
      v8 = (IUnknown *)sub_1800450F8(v7, v3, 0LL);
    else
      v8 = 0LL;
    if ( v8 )
    {
      sub_180046EE4(v8, a1);
      v9 = sub_180044854((__int64)v8, a1);
      sub_180044F40((volatile signed __int32 *)v8);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = 8LL;
      v9 = 14;
    }
    goto LABEL_10;
  }
  sub_1801DFBE8(a1, v11, &string);
  v5 = string;
  if ( v11[0] )
  {
    if ( string )
    {
      *(_DWORD *)(a1 + 4) |= 1u;
      *(_QWORD *)(a1 + 72) = WindowsGetStringRawBuffer(v5, 0LL);
    }
    goto LABEL_6;
  }
  v9 = *(_DWORD *)(a1 + 56);
LABEL_10:
  *(_QWORD *)(a1 + 72) = v4;
  *(_DWORD *)(a1 + 4) = v2;
  if ( v5 )
    WindowsDeleteString(v5);
  return v9;
}
