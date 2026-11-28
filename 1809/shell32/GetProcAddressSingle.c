/*
 * XREFs of GetProcAddressSingle @ 0x1804FB810
 * Callers:
 *     GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t_____ptr64))(HWND_______ptr64_unsigned_int_unsigned___int64___int64)_ @ 0x1804FB4C0 (GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t_____ptr64))(HWND_______ptr64_unsign.c)
 *     GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_ @ 0x1804FB594 (GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_ @ 0x1804FB668 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_ @ 0x1804FB73C (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_.c)
 * Callees:
 *     <none>
 */

char __fastcall GetProcAddressSingle(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
