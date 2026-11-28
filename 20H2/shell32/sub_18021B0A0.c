/*
 * XREFs of sub_18021B0A0 @ 0x18021B0A0
 * Callers:
 *     sub_1801F023C @ 0x1801F023C (sub_1801F023C.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021B0A0(LPCWCH lpString1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rdi
  WCHAR String2[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = 0;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a4 )
      break;
    if ( (int)SHGetFolderPathEx_0(*(_QWORD *)(a3 + 8 * v8), 0x4000LL, 0LL, String2, 260) >= 0
      && (SHELL32_850(String2, lpString1) & 0xA) != 0 )
    {
      v4 = 1;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( !v4 );
  return v4;
}
