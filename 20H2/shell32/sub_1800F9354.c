/*
 * XREFs of sub_1800F9354 @ 0x1800F9354
 * Callers:
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1800F9270 @ 0x1800F9270 (sub_1800F9270.c)
 *     sub_1802CE070 @ 0x1802CE070 (sub_1802CE070.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 * Callees:
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F9354(unsigned int a1, LPVOID *a2, _QWORD *a3)
{
  int Instance; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  Instance = SHGetKnownFolderIDList_0(&stru_1805FCEE8, 0, 0LL, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&stru_1805F73A0, 0LL, 1u, &stru_1805F4748, a2);
    if ( Instance >= 0 )
    {
      Instance = sub_1800E3610((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2, (__int64)ppidl);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a2 + 32LL))(
                     *a2,
                     0LL,
                     a1,
                     a3);
      if ( Instance )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Instance;
}
