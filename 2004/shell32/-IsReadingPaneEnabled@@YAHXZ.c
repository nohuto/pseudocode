/*
 * XREFs of ?IsReadingPaneEnabled@@YAHXZ @ 0x1804110A4
 * Callers:
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180410860 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180410A90 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 IsReadingPaneEnabled(void)
{
  unsigned int v0; // ebx
  int pvData; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-1Ch] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-18h] BYREF

  pvData = 0;
  pcbData = 4;
  pdwType = 4;
  v0 = 1;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ShowPreviewHandlers",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  pcbData = 4;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"DefaultValue",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v0;
}
