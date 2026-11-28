/*
 * XREFs of ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180039B24
 * Callers:
 *     SHRegOpenUSKeyW @ 0x180039A60 (SHRegOpenUSKeyW.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

LSTATUS __fastcall _PrivOpenNonRelativeUSKeyW(PCWSTR SourceString, unsigned int a2, int a3, struct tagUSKEY *a4)
{
  LSTATUS result; // eax

  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a2;
  if ( (int)StringCchCopyW((unsigned __int16 *)a4 + 16, 0x100uLL, SourceString) < 0 )
    return 111;
  if ( a3 )
  {
    result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, a2, (_QWORD *)a4 + 2, 0LL);
    *((_QWORD *)a4 + 1) = -2147483647LL;
  }
  else
  {
    result = RegOpenKeyExInternalW(HKEY_CURRENT_USER, SourceString, 0, a2, a4, 0LL);
    *((_QWORD *)a4 + 3) = -2147483646LL;
    if ( result == 2 )
    {
      result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, a2, (_QWORD *)a4 + 2, 0LL);
      *((_QWORD *)a4 + 3) = 0LL;
    }
  }
  return result;
}
