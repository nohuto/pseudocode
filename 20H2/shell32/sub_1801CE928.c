/*
 * XREFs of sub_1801CE928 @ 0x1801CE928
 * Callers:
 *     sub_1801D4D94 @ 0x1801D4D94 (sub_1801D4D94.c)
 *     sub_1801D5B4C @ 0x1801D5B4C (sub_1801D5B4C.c)
 * Callees:
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801CE928(_QWORD *a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetKnownFolderIDList_0(&stru_18064EEF0, 0, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_1800779BC(ppidl, v2, (int)&stru_1805F6608, a1);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
