/*
 * XREFs of sub_18027687C @ 0x18027687C
 * Callers:
 *     sub_1803515C0 @ 0x1803515C0 (sub_1803515C0.c)
 *     sub_180351840 @ 0x180351840 (sub_180351840.c)
 *     sub_180496DD0 @ 0x180496DD0 (sub_180496DD0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021B350 @ 0x18021B350 (sub_18021B350.c)
 */

__int64 __fastcall sub_18027687C(unsigned __int16 *a1, _WORD *a2, unsigned int a3, int a4)
{
  unsigned int v8; // ebx
  const wchar_t *v9; // r15
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  WCHAR v13[264]; // [rsp+30h] [rbp-248h] BYREF

  v8 = 0;
  if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 624LL))(a1) )
    goto LABEL_12;
  v9 = L"DefaultIcon";
  if ( !a4 )
    v9 = L"DefaultLabel";
  v10 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
  if ( (int)sub_180056860(
              (char *)v13,
              260LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v10,
              v9) >= 0 )
  {
    *a2 = 0;
    if ( a4 || (v8 = sub_18021B350(HKEY_CURRENT_USER, v13, 0LL, a2, a3)) == 0 )
    {
      v8 = sub_18021B350(HKEY_LOCAL_MACHINE, v13, 0LL, a2, a3);
      if ( !v8 )
      {
        v11 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
        if ( (int)sub_180056860(
                    (char *)v13,
                    260LL,
                    (const char *)L"Applications\\Explorer.exe\\Drives\\%c\\%s",
                    v11,
                    v9) >= 0 )
          v8 = sub_18021B350(HKEY_CLASSES_ROOT, v13, 0LL, a2, a3);
      }
    }
  }
  if ( v8 )
    v8 &= -(*a2 != 0);
  else
LABEL_12:
    *a2 = 0;
  return v8;
}
