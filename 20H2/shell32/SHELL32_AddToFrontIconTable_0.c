/*
 * XREFs of SHELL32_AddToFrontIconTable_0 @ 0x180033CD4
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x180033C50 (SHELL32_AddToFrontIconTable.c)
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_1800B33A0 @ 0x1800B33A0 (sub_1800B33A0.c)
 */

__int64 __fastcall SHELL32_AddToFrontIconTable_0(__int64 a1, int a2, int a3, int a4)
{
  int v7; // r14d
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax

  v7 = a1;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)sub_1800356C8() )
    v9 = sub_1800B33A0((_DWORD)qword_1806D71A8, (int)qword_1806D71A8 + 8, v7, a2, a3, a4);
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v11);
  return v9;
}
