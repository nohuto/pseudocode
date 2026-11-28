/*
 * XREFs of ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x1800323D0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x180026640 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

LSTATUS __fastcall _PrivOpenNonRelativeUSKeyW(char *SourceString, unsigned int a2, int a3, struct tagUSKEY *a4)
{
  LSTATUS result; // eax

  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a2;
  if ( (int)StringCchCopyW((char *)a4 + 32, 256LL, SourceString) < 0 )
    return 111;
  if ( a3 )
  {
    result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)SourceString, 0, a2, (_QWORD *)a4 + 2, 0LL);
    *((_QWORD *)a4 + 1) = -2147483647LL;
  }
  else
  {
    result = RegOpenKeyExInternalW(HKEY_CURRENT_USER, (PCWSTR)SourceString, 0, a2, a4, 0LL);
    *((_QWORD *)a4 + 3) = -2147483646LL;
    if ( result == 2 )
    {
      result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)SourceString, 0, a2, (_QWORD *)a4 + 2, 0LL);
      *((_QWORD *)a4 + 3) = 0LL;
    }
  }
  return result;
}
