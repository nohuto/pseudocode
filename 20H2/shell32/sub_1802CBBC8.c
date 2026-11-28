/*
 * XREFs of sub_1802CBBC8 @ 0x1802CBBC8
 * Callers:
 *     sub_1802CBCF0 @ 0x1802CBCF0 (sub_1802CBCF0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802CBBC8(KNOWNFOLDERID *rfid, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  const WCHAR *FileNameW; // rbx
  const WCHAR *v8; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  FileNameW = PathFindFileNameW(a4);
  v8 = PathFindFileNameW(a3);
  if ( FileNameW
    && v8
    && StrCmpICW(v8, FileNameW)
    && (int)sub_180055790(pszPath, 260LL, (__int64)a3) >= 0
    && PathRemoveFileSpecW(pszPath)
    && PathCchAppend(pszPath, 0x104uLL, FileNameW) >= 0 )
  {
    SHSetKnownFolderPath_0(rfid, 0, 0LL, pszPath);
  }
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 48LL))(a2, 0x8000LL, pv) >= 0 )
    CoTaskMemFree(pv[0]);
}
