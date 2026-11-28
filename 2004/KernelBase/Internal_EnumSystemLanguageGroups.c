/*
 * XREFs of Internal_EnumSystemLanguageGroups @ 0x1800CDED0
 * Callers:
 *     EnumSystemLanguageGroupsW @ 0x1800CD840 (EnumSystemLanguageGroupsW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FD80 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetStringTableEntry @ 0x1800487E0 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800CE040 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumSystemLanguageGroups(
        __int64 (__fastcall *a1)(_QWORD, wchar_t *, _BYTE *, __int64, __int64),
        unsigned int a2,
        __int64 a3,
        int a4)
{
  DWORD v8; // ecx
  unsigned int i; // ebx
  int v10; // eax
  wchar_t Buffer[8]; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v13[528]; // [rsp+60h] [rbp-248h] BYREF

  if ( !a1 )
  {
    v8 = 87;
LABEL_17:
    SetLastError_0(v8);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFFC) != 0 )
  {
    v8 = 1004;
    goto LABEL_17;
  }
  if ( !a4 && !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  for ( i = 1; i <= 0x11; ++i )
  {
    if ( (unsigned int)GetStringTableEntry(i, v13, 260, 3) && !_itow_s(i, Buffer, 4uLL, 16) )
    {
      v10 = a4
          ? a1(i, Buffer, v13, 1LL, a3)
          : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, Buffer, v13, i, 1, a3, 3);
      if ( v10 != 1 )
        break;
    }
  }
  return 1LL;
}
