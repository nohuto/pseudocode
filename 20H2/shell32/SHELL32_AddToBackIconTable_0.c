/*
 * XREFs of SHELL32_AddToBackIconTable_0 @ 0x18003570C
 * Callers:
 *     sub_18003165C @ 0x18003165C (sub_18003165C.c)
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 *     SHELL32_AddToBackIconTable @ 0x180035470 (SHELL32_AddToBackIconTable.c)
 * Callees:
 *     sub_1800356C8 @ 0x1800356C8 (sub_1800356C8.c)
 *     sub_1800364E0 @ 0x1800364E0 (sub_1800364E0.c)
 */

__int64 __fastcall SHELL32_AddToBackIconTable_0(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)sub_1800356C8() )
    v5 = sub_1800364E0(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v5;
}
