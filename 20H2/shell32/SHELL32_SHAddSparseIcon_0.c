/*
 * XREFs of SHELL32_SHAddSparseIcon_0 @ 0x18026E06C
 * Callers:
 *     sub_18026850C @ 0x18026850C (sub_18026850C.c)
 *     SHELL32_SHAddSparseIcon @ 0x1802AA050 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_180036464 @ 0x180036464 (sub_180036464.c)
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 */

__int64 __fastcall SHELL32_SHAddSparseIcon_0(WCHAR *a1, int a2, __int16 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // ax
  _RTL_CRITICAL_SECTION *v10; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  if ( (unsigned int)sub_1800356C8() )
  {
    v9 = sub_180036464(a3);
    v6 = sub_18003B620(qword_1806D71A8, 0LL, 0, a1, a2, v9 | 1u);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v10);
  return v6;
}
