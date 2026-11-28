/*
 * XREFs of sub_180352A70 @ 0x180352A70
 * Callers:
 *     sub_180352500 @ 0x180352500 (sub_180352500.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_SHIsVirtualDevice_0 @ 0x180352CC0 (SHELL32_SHIsVirtualDevice_0.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 */

__int64 __fastcall sub_180352A70(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  void *v4; // rdi

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1) )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 560LL))(a1) )
    {
      v3 = sub_180353BDC(a1, 0LL, 3LL);
      v4 = (void *)v3;
      if ( v3 != -1 )
      {
        v2 = SHELL32_SHIsVirtualDevice_0(v3);
        CloseHandle(v4);
      }
    }
  }
  return v2;
}
