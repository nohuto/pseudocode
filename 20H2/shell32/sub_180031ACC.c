/*
 * XREFs of sub_180031ACC @ 0x180031ACC
 * Callers:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_18056AD9C @ 0x18056AD9C (sub_18056AD9C.c)
 * Callees:
 *     sub_1800317D8 @ 0x1800317D8 (sub_1800317D8.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180031ACC(char a1, LPVOID *a2)
{
  HRESULT v4; // ebx
  HANDLE FileW; // rax
  LPVOID v7; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-238h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = sub_1800317D8(FileName);
  if ( v4 >= 0 )
  {
    if ( a1 )
    {
      FileW = CreateFileW(FileName, 0x40000000u, 0, 0LL, 2u, 2u, 0LL);
      if ( FileW == (HANDLE)-1LL )
        v4 = sub_180036360();
      else
        CloseHandle(FileW);
    }
    if ( v4 >= 0 )
    {
      v4 = CoCreateInstance(&stru_180600E50, 0LL, 1u, &stru_1805F38E8, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, FileName, 0LL);
        if ( v4 >= 0 )
        {
          v7 = ppv;
          *a2 = ppv;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
