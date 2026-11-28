/*
 * XREFs of sub_180012124 @ 0x180012124
 * Callers:
 *     sub_180011AAC @ 0x180011AAC (sub_180011AAC.c)
 *     sub_180011F88 @ 0x180011F88 (sub_180011F88.c)
 *     sub_1801C6658 @ 0x1801C6658 (sub_1801C6658.c)
 *     sub_180271A6C @ 0x180271A6C (sub_180271A6C.c)
 *     sub_180326118 @ 0x180326118 (sub_180326118.c)
 *     sub_1803B0550 @ 0x1803B0550 (sub_1803B0550.c)
 *     sub_1803F3F00 @ 0x1803F3F00 (sub_1803F3F00.c)
 *     sub_1804993B0 @ 0x1804993B0 (sub_1804993B0.c)
 *     sub_1804C46E0 @ 0x1804C46E0 (sub_1804C46E0.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180012124(PCWSTR pszPath, int a2, const IID *a3, void **a4)
{
  HRESULT v8; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  _DWORD v11[148]; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset(&v11[1], 0, 0x24CuLL);
  v11[0] = a2;
  v8 = sub_1800AD5F8(0LL, v11, &pbc);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v8;
}
