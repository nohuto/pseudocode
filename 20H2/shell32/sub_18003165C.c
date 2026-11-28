/*
 * XREFs of sub_18003165C @ 0x18003165C
 * Callers:
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 *     sub_1802B61E0 @ 0x1802B61E0 (sub_1802B61E0.c)
 * Callees:
 *     sub_18003435C @ 0x18003435C (sub_18003435C.c)
 *     SHELL32_AddToBackIconTable_0 @ 0x18003570C (SHELL32_AddToBackIconTable_0.c)
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 */

__int64 __fastcall sub_18003165C(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rax
  _DWORD *v8; // rbx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v9 = -1;
  if ( !(unsigned int)sub_180035F10() )
  {
    SHELL32_660(1LL);
    if ( !(unsigned int)sub_180035F10() )
      return 0xFFFFFFFFLL;
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  EnterCriticalSection(v4);
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0
    || (v9 = sub_18003435C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24)), v2 = v9, v9 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v8 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v8) )
    {
      SHELL32_AddToBackIconTable_0(a1, &v9);
      v2 = v9;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5);
  LeaveCriticalSection(v6);
  return v2;
}
