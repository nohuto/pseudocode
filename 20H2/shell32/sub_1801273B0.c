/*
 * XREFs of sub_1801273B0 @ 0x1801273B0
 * Callers:
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHBindToFolderIDListParent @ 0x180077A60 (SHBindToFolderIDListParent.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127228 @ 0x180127228 (sub_180127228.c)
 */

__int64 __fastcall sub_1801273B0(_QWORD *a1)
{
  __int64 v1; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  char *v6; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  _WORD v10[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  v1 = *a1;
  ppv = 0LL;
  v3 = SHBindToFolderIDListParent(0LL, *(LPCITEMIDLIST *)(*(_QWORD *)v1 + 224LL), &stru_1805F47A8, &ppv, &ppidlLast);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, 32769LL, v10, 0x104u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = (char *)(a1[1] + 297LL);
      LODWORD(ppidlLast) = *(_DWORD *)(*(_QWORD *)*a1 + 216LL);
      sub_180127228(&ppidlLast, (__int64)v10, v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 438;
  }
  else
  {
    v5 = 437;
  }
  sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\cpcategorymodule.cpp", v3);
LABEL_7:
  sub_1800E2310((__int64 *)&ppv);
  return v4;
}
