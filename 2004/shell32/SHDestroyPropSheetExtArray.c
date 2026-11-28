/*
 * XREFs of SHDestroyPropSheetExtArray @ 0x18010B3E0
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x18010B310 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __stdcall SHDestroyPropSheetExtArray(HPSXA hpsxa)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)hpsxa; i = (unsigned int)(i + 1) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)hpsxa + i + 1) + 16LL))(*((_QWORD *)hpsxa + i + 1));
  LocalFree(hpsxa);
}
