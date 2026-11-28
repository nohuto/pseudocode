/*
 * XREFs of sub_18026850C @ 0x18026850C
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_SHAddSparseIcon_0 @ 0x18026E06C (SHELL32_SHAddSparseIcon_0.c)
 */

__int64 __fastcall sub_18026850C(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  signed int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax
  _DWORD v7[136]; // [rsp+20h] [rbp-238h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  v2 = 0;
  v3 = 1;
  do
  {
    memset(v7, 0, sizeof(v7));
    if ( (int)sub_180036C10(v2, (__int64)v7) < 0 )
      break;
    if ( (unsigned int)SHELL32_SHAddSparseIcon_0(&v7[6], v7[5], 0LL) == -1 )
    {
      v3 = 0;
      break;
    }
    ++v2;
  }
  while ( v2 <= 48 );
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v5);
  return v3;
}
