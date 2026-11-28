/*
 * XREFs of sub_1800BD3A8 @ 0x1800BD3A8
 * Callers:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 * Callees:
 *     sub_1800BD460 @ 0x1800BD460 (sub_1800BD460.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18027E27C @ 0x18027E27C (sub_18027E27C.c)
 */

void __fastcall sub_1800BD3A8(HWND *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rax
  void *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  EnterCriticalSection(v2);
  if ( !*a1 || !IsWindow(*a1) )
  {
    *a1 = 0LL;
    v3 = sub_1801119B0(296LL, &unk_1806D9678);
    if ( v3 )
      v4 = (void *)sub_1800BD460(v3, a1);
    else
      v4 = 0LL;
    if ( v4 && !SHCreateThread(sub_1800CC1E0, v4, 0x218u, sub_1800C3950) )
      sub_18027E27C(v4);
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csSCN();
  LeaveCriticalSection(v5);
}
