/*
 * XREFs of sub_180497A3C @ 0x180497A3C
 * Callers:
 *     sub_1804974A8 @ 0x1804974A8 (sub_1804974A8.c)
 *     sub_180497B90 @ 0x180497B90 (sub_180497B90.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180094F2C @ 0x180094F2C (sub_180094F2C.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x18043E850 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     sub_18043F7B8 @ 0x18043F7B8 (sub_18043F7B8.c)
 *     sub_18043F880 @ 0x18043F880 (sub_18043F880.c)
 *     sub_18043F8D0 @ 0x18043F8D0 (sub_18043F8D0.c)
 *     sub_18049788C @ 0x18049788C (sub_18049788C.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 */

__int64 __fastcall sub_180497A3C(__int64 pData, __int64 a2, const WCHAR *a3, int a4)
{
  int v7; // esi
  __int64 v8; // rax
  int v9; // ebx
  BOOL v10; // ecx

  v7 = -2147024882;
  v8 = sub_18049788C(a3);
  *(_QWORD *)(pData + 576) = v8;
  if ( v8 )
  {
    if ( a4 )
      *(_DWORD *)(pData + 584) = 1201;
    v7 = sub_180055790((_WORD *)(pData + 52), 260LL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)(pData + 52), 0x104uLL);
      v9 = 131097;
      if ( !(unsigned int)sub_180094F2C() )
        v9 = 131103;
      sub_18043F7B8(
        (__int64 *)pData,
        -2147483647LL,
        (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        *(_QWORD *)(*(_QWORD *)(pData + 576) + 168LL),
        v9);
      if ( (unsigned int)sub_18043F8D0(pData, 0LL, L"_CommentFromDesktopINI") )
      {
        v10 = (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0((const WCHAR *)pData)
           && (unsigned int)sub_18043F880(pData, (__int64)L"Shell");
        *(_DWORD *)(*(_QWORD *)(pData + 576) + 176LL) = v10;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(pData + 48), 1u);
        if ( !SHCreateThread(sub_180497DF0, (void *)pData, 8u, 0LL) )
        {
          sub_180045DDC(pData);
          sub_180497D04(pData);
        }
      }
    }
  }
  return (unsigned int)v7;
}
