/*
 * XREFs of sub_180527B74 @ 0x180527B74
 * Callers:
 *     sub_1804CDD8C @ 0x1804CDD8C (sub_1804CDD8C.c)
 *     sub_1804D2080 @ 0x1804D2080 (sub_1804D2080.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180527728 @ 0x180527728 (sub_180527728.c)
 *     sub_180527838 @ 0x180527838 (sub_180527838.c)
 */

void __fastcall sub_180527B74(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rcx
  void (__fastcall *v7)(_QWORD, __int64, __int64); // rax

  if ( a1 )
  {
    v5 = *(char **)(a1 + 8);
    if ( v5 )
    {
      if ( *(_DWORD *)a1 )
      {
        sub_180527838(v5, a2, a3);
      }
      else
      {
        v7 = (void (__fastcall *)(_QWORD, __int64, __int64))sub_180527728();
        if ( v7 )
          v7(*(_QWORD *)(a1 + 8), a2, a3);
      }
    }
  }
}
