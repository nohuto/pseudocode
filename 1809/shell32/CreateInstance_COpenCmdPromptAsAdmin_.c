/*
 * XREFs of CreateInstance_COpenCmdPromptAsAdmin_ @ 0x18031BF7C
 * Callers:
 *     COpenCmdPromptAsAdmin_CreateInstance @ 0x18031D580 (COpenCmdPromptAsAdmin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x18031C104 (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 */

__int64 __fastcall CreateInstance_COpenCmdPromptAsAdmin_(__int64 a1, _QWORD *a2)
{
  COpenCmdPromptAsAdmin *v4; // rax
  COpenCmdPromptAsAdmin *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (COpenCmdPromptAsAdmin *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v4);
  else
    v5 = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(COpenCmdPromptAsAdmin *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
