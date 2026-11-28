/*
 * XREFs of ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180024850
 * Callers:
 *     SHRegOpenUSKeyW @ 0x1800242C0 (SHRegOpenUSKeyW.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180024590 (StringCopyWorkerW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall _PrivOpenNonRelativeUSKeyW(PCWSTR SourceString, int a2, int a3, wchar_t *a4)
{
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // [rsp+28h] [rbp-10h]
  __int64 v11; // [rsp+28h] [rbp-10h]

  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a2;
  if ( StringCopyWorkerW(a4 + 16, 0x100uLL, 0LL, SourceString, 0x7FFFFFFEuLL) < 0 )
    return 111LL;
  v11 = v8 & v10;
  if ( a3 )
  {
    result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)(a4 + 8), v11);
    *((_QWORD *)a4 + 1) = -2147483647LL;
  }
  else
  {
    result = RegOpenKeyExInternalW(HKEY_CURRENT_USER, SourceString, (__int64)a4, v11);
    *((_QWORD *)a4 + 3) = -2147483646LL;
    if ( (_DWORD)result == 2 )
    {
      result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)(a4 + 8), 0LL);
      *((_QWORD *)a4 + 3) = 0LL;
    }
  }
  return result;
}
