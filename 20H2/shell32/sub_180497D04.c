/*
 * XREFs of sub_180497D04 @ 0x180497D04
 * Callers:
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 *     sub_180497DF0 @ 0x180497DF0 (sub_180497DF0.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180219CEC @ 0x180219CEC (sub_180219CEC.c)
 *     sub_180276C10 @ 0x180276C10 (sub_180276C10.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x18043E850 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_18043F7E8 @ 0x18043F7E8 (sub_18043F7E8.c)
 *     sub_18043F880 @ 0x18043F880 (sub_18043F880.c)
 */

void __fastcall sub_180497D04(__int64 a1)
{
  int v2; // ebx
  WCHAR v3[264]; // [rsp+30h] [rbp-228h] BYREF

  sub_180276C10(a1);
  v2 = 0;
  if ( !(unsigned int)sub_180219CEC((PCWSTR)(a1 + 52), (__int64)L"NetShareDisplayName", v3) )
    v3[0] = 0;
  sub_18043F7E8(a1, 0LL, (__int64)L"_LabelFromDesktopINI", v3, 0);
  SHELL32_CMountPoint_ProcessAutoRunFile_0((_DWORD *)a1);
  if ( (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0((const WCHAR *)a1)
    && (unsigned int)sub_18043F880(a1, (__int64)L"Shell") )
  {
    v2 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 576) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (LPCVOID)(a1 + 52), (LPCVOID)(a1 + 52));
}
