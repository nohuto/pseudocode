/*
 * XREFs of sub_18048E7A0 @ 0x18048E7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18048C798 @ 0x18048C798 (sub_18048C798.c)
 *     sub_18048CDC0 @ 0x18048CDC0 (sub_18048CDC0.c)
 */

__int64 __fastcall sub_18048E7A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  BOOL v5; // esi
  UINT v6; // edi
  HWND v7; // rcx
  HWND DlgItem; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD BinaryType; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620C20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  while ( *(_DWORD *)(a1 + 48) )
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 56), 0xFFFFFFFF);
    ResetEvent(*(HANDLE *)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 48) )
      break;
    if ( (unsigned int)sub_18048CDC0(a1, pszPath, v4) - 1 <= 0x102
      && (PathIsUNCW(pszPath) || GetDriveTypeW(pszPath) == 4 || GetBinaryTypeW(pszPath, &BinaryType) && BinaryType == 2) )
    {
      v5 = 1;
      v6 = 0;
    }
    else
    {
      v5 = 0;
      v6 = 1;
    }
    v7 = *(HWND *)(a1 + 24);
    *(_DWORD *)(a1 + 64) = v5;
    *(_DWORD *)(a1 + 68) = v6;
    if ( v7 && IsWindow(v7) )
    {
      CheckDlgButton(*(HWND *)(a1 + 24), 12306, v6);
      DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 12306);
      EnableWindow(DlgItem, v5);
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  sub_18048C798((volatile signed __int32 *)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_1806217F0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
