/*
 * XREFs of ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180035AF0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x1800362A0 (SHRegOpenUSKeyW.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

LSTATUS __fastcall _PrivOpenNonRelativeUSKeyW(char *SourceString, unsigned int a2, int a3, struct tagUSKEY *a4)
{
  _WORD *v8; // rax
  __int64 v9; // r10
  int v10; // r8d
  __int16 v11; // cx
  LSTATUS result; // eax

  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a2;
  v8 = (_WORD *)((char *)a4 + 32);
  v9 = 256LL;
  v10 = 0;
  while ( v9 != -2147483390 )
  {
    v11 = *(_WORD *)((char *)v8 + SourceString - ((char *)a4 + 32));
    if ( !v11 )
      break;
    *v8++ = v11;
    if ( !--v9 )
    {
      --v8;
      v10 = -2147024774;
      break;
    }
  }
  *v8 = 0;
  if ( v10 < 0 )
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
