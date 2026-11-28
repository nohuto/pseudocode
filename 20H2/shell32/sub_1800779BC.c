/*
 * XREFs of sub_1800779BC @ 0x1800779BC
 * Callers:
 *     sub_180003610 @ 0x180003610 (sub_180003610.c)
 *     sub_18001AE58 @ 0x18001AE58 (sub_18001AE58.c)
 *     sub_18007791C @ 0x18007791C (sub_18007791C.c)
 *     sub_1801CE928 @ 0x1801CE928 (sub_1801CE928.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 *     sub_18035BAA4 @ 0x18035BAA4 (sub_18035BAA4.c)
 *     sub_18044E3D0 @ 0x18044E3D0 (sub_18044E3D0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_180077CCC @ 0x180077CCC (sub_180077CCC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800779BC(LPCITEMIDLIST pidl, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_180077CCC((_DWORD)v9, (_DWORD)v8, 0, a3, (__int64)a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
