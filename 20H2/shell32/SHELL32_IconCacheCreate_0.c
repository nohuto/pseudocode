/*
 * XREFs of SHELL32_IconCacheCreate_0 @ 0x18008E6CC
 * Callers:
 *     SHELL32_IconCacheCreate @ 0x18008E6B0 (SHELL32_IconCacheCreate.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 */

__int64 SHELL32_IconCacheCreate_0()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax

  v0 = 0;
  v1 = sub_180040F50(0x58uLL);
  if ( v1 )
  {
    *v1 = off_180591318;
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 707;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 8) = 15881;
    *((_DWORD *)v1 + 12) = -1;
    v1[5] = 0LL;
    *((_DWORD *)v1 + 18) = 1;
    v1[10] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    if ( (int)sub_18008E958(v1) < 0 )
    {
      sub_18026D980(v1);
    }
    else
    {
      v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
      EnterCriticalSection(v3);
      qword_1806D71A8 = v1;
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
      LeaveCriticalSection(v5);
      dword_1806D692C = 0;
      return 1;
    }
  }
  return v0;
}
