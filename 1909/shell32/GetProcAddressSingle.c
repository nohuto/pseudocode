/*
 * XREFs of GetProcAddressSingle @ 0x1804FD078
 * Callers:
 *     GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_ @ 0x1804FCD28 (GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned_.c)
 *     GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x1804FCDFC (GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x1804FCED0 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x1804FCFA4 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_.c)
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
