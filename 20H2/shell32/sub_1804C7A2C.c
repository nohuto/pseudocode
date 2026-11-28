/*
 * XREFs of sub_1804C7A2C @ 0x1804C7A2C
 * Callers:
 *     sub_1804C2CD0 @ 0x1804C2CD0 (sub_1804C2CD0.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C67C8 @ 0x1801C67C8 (sub_1801C67C8.c)
 *     sub_18027338C @ 0x18027338C (sub_18027338C.c)
 *     sub_1804C5748 @ 0x1804C5748 (sub_1804C5748.c)
 */

void **__fastcall sub_1804C7A2C(void **a1, __int64 a2)
{
  unsigned int StagedPackagePathByFullName2; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  void **v7; // rax
  void **v8; // rdi
  unsigned int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v12 = 0;
  StagedPackagePathByFullName2 = GetStagedPackagePathByFullName2(a2, 2LL, &v12);
  if ( StagedPackagePathByFullName2 == 122 )
  {
    v7 = (void **)sub_18004D410(&pv, 0LL, (unsigned int)(v12 - 1));
    v8 = v7;
    if ( a1 != v7 )
    {
      sub_180058D2C(a1, *v7);
      *v8 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( *a1 )
    {
      v9 = GetStagedPackagePathByFullName2(a2, 2LL, &v12);
      if ( v9 )
        sub_18027338C(
          (int)retaddr,
          221,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v9);
    }
    else
    {
      sub_1801C67C8(
        (int)retaddr,
        225,
        (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        0x8007000E);
    }
  }
  else if ( StagedPackagePathByFullName2 != 1168 && StagedPackagePathByFullName2 != 15701 )
  {
    sub_1804C5748((int)retaddr, v5, v6, StagedPackagePathByFullName2);
  }
  return a1;
}
