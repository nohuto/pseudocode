/*
 * XREFs of sub_180499C54 @ 0x180499C54
 * Callers:
 *     sub_18049A454 @ 0x18049A454 (sub_18049A454.c)
 *     sub_18049A580 @ 0x18049A580 (sub_18049A580.c)
 *     sub_18049AA1C @ 0x18049AA1C (sub_18049AA1C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180499D10 @ 0x180499D10 (sub_180499D10.c)
 */

signed int __fastcall sub_180499C54(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  signed int result; // eax
  DWORD dwCreationDisposition; // ecx
  DWORD v8; // edx
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_180499D10(a1, a2, FileName);
  if ( result >= 0 )
  {
    dwCreationDisposition = 3;
    v8 = 65537;
    if ( a3 == 2 )
    {
      dwCreationDisposition = 1;
      v8 = 0x40000000;
    }
    FileW = CreateFileW(FileName, v8, a3 != 2 ? 5 : 0, 0LL, dwCreationDisposition, 0, 0LL);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return sub_180036360();
    else
      return 0;
  }
  return result;
}
