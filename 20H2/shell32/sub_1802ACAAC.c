/*
 * XREFs of sub_1802ACAAC @ 0x1802ACAAC
 * Callers:
 *     SHFind_InitMenuPopup @ 0x1802AD580 (SHFind_InitMenuPopup.c)
 * Callees:
 *     sub_1801FFD24 @ 0x1801FFD24 (sub_1801FFD24.c)
 *     sub_1802ACE88 @ 0x1802ACE88 (sub_1802ACE88.c)
 *     sub_1802AD2F0 @ 0x1802AD2F0 (sub_1802AD2F0.c)
 */

bool __fastcall sub_1802ACAAC(__int64 a1, HMENU a2, int a3, int a4)
{
  HKEY v8; // rax
  HKEY hKey; // rdi
  int v10; // eax
  int v11; // r9d
  HMENU v13; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  int v16; // [rsp+40h] [rbp-18h]
  __int64 v17; // [rsp+48h] [rbp-10h]

  LODWORD(v8) = PathIsRootW_0((LPCWSTR)2);
  hKey = v8;
  if ( v8 )
  {
    InsertMenuW(a2, 0, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    v14 = 0;
    v13 = a2;
    v17 = 0LL;
    v15 = a3;
    v16 = a4;
    v10 = sub_1802AD2F0(a1, hKey, &v13);
    v11 = v16;
    *(_DWORD *)(a1 + 24) = v10 - a3;
    sub_1802ACE88(a1, (int)a2, v10, v11, hKey);
    sub_1801FFD24(a2);
    RegCloseKey(hKey);
  }
  return GetMenuItemCount(a2) != 0;
}
