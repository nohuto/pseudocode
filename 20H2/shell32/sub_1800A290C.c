/*
 * XREFs of sub_1800A290C @ 0x1800A290C
 * Callers:
 *     sub_1800A26C0 @ 0x1800A26C0 (sub_1800A26C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A290C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rdx
  UINT DriveTypeW; // ebx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  PWSTR pszPath; // [rsp+30h] [rbp-10h] BYREF

  pszPath = 0LL;
  v9 = 0LL;
  if ( (int)CShellItem_CreateInstance(0LL, &unk_1805F4658, &v8) < 0 )
    goto LABEL_13;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2);
  if ( v3 >= 0 )
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v8)(v8, &stru_1805F4700, &v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v3 < 0 )
    goto LABEL_13;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pszPath);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v4 < 0 )
    goto LABEL_13;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( PathCchStripToRoot(pszPath, v5 + 1) < 0 )
LABEL_13:
    DriveTypeW = 0;
  else
    DriveTypeW = GetDriveTypeW(pszPath);
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return DriveTypeW;
}
