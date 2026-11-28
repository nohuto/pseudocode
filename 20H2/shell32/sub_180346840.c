/*
 * XREFs of sub_180346840 @ 0x180346840
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180346840(_QWORD *a1)
{
  LSTATUS v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwType; // [rsp+40h] [rbp-C0h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF

  memset(psz, 0, 0x208uLL);
  pcbData = 520;
  v2 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
         0LL,
         &pdwType,
         psz,
         &pcbData);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    SHCLSIDFromString(psz, &pclsid);
    v2 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_18062FB78, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 56LL))(
             ppv,
             a1[14],
             a1[11],
             a1[17]);
    sub_1800E2310((__int64 *)&ppv);
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xDu, (__int64)&unk_1806367B8, v2);
  sub_18034A950(a1);
  return 0LL;
}
