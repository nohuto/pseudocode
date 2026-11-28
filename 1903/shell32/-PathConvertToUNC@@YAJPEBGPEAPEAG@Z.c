/*
 * XREFs of ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1801EFC18
 * Callers:
 *     SHIsFileAvailableOffline @ 0x1801F8B10 (SHIsFileAvailableOffline.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18023562C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802411E4 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     IsFixedDrive @ 0x18019AD10 (IsFixedDrive.c)
 */

signed int __fastcall PathConvertToUNC(LPCWSTR lpLocalPath, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  const WCHAR *v7; // r8
  signed int result; // eax
  bool v9; // sf
  __int64 v10; // [rsp+20h] [rbp-238h]
  const WCHAR *Buffer; // [rsp+30h] [rbp-228h] BYREF
  DWORD BufferSize; // [rsp+240h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( PathIsUNCW(lpLocalPath) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( lpLocalPath[v6] );
    v7 = lpLocalPath;
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v10, a2);
  }
  if ( (unsigned int)IsFixedDrive(lpLocalPath) )
    return -2147022646;
  BufferSize = 528;
  result = WNetGetUniversalNameW(lpLocalPath, 1u, &Buffer, &BufferSize);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
  {
    v7 = Buffer;
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v10, a2);
  }
  return result;
}
