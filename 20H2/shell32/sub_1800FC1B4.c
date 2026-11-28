/*
 * XREFs of sub_1800FC1B4 @ 0x1800FC1B4
 * Callers:
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FC1B4(_DWORD *a1)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // rax
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF

  v2 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v11 = 4;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)(v2 + 1408)
                                                                                           + 88LL))(
         v2 + 1408,
         (__int64)a1 + 622,
         L"Generation",
         &v10,
         &v11);
  v4 = -2147467259;
  v10 = v3 != 0 ? v10 + 1 : 1;
  v5 = Global_WindowsStorage_Untyped_MountPoint(v10);
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, _DWORD *, _DWORD, int, int))(*(_QWORD *)(v5 + 1360) + 80LL))(
         v5 + 1360,
         (__int64)a1 + 622,
         L"Data",
         a1,
         *a1,
         3,
         1)
    && (v7 = Global_WindowsStorage_Untyped_MountPoint(v6),
        v11 = v10,
        (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, int *, int, int, int))(*(_QWORD *)(v7 + 1360)
                                                                                                + 80LL))(
          v7 + 1360,
          (__int64)a1 + 622,
          L"Generation",
          &v11,
          4,
          4,
          -1)) )
  {
    return 0;
  }
  else
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v9 + 1360) + 32LL))(v9 + 1360, (__int64)a1 + 622);
  }
  return v4;
}
