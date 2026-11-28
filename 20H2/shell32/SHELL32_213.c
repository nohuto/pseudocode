/*
 * XREFs of SHELL32_213 @ 0x1801DB4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C974 @ 0x18001C974 (sub_18001C974.c)
 *     SHCloneSpecialIDList @ 0x1800C5810 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DABA4 @ 0x1801DABA4 (sub_1801DABA4.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 */

_BOOL8 __fastcall SHELL32_213(_WORD *a1, int a2, _QWORD *a3, HWND *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // r8
  BOOL v10; // edi
  LPITEMIDLIST v11; // rbx
  __int64 v12; // rcx
  ITEMIDLIST *v14; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v14 = 0LL;
  if ( a1 && *a1 )
  {
    v8 = CoInitializeEx(0LL, 6u);
    v10 = (int)sub_18001C974((__int64)a1, (__int64)&v14, v9, a2) >= 0;
    if ( v8 >= 0 )
      CoUninitialize();
    v11 = v14;
LABEL_9:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  v11 = SHCloneSpecialIDList(0LL, 4, 0);
  if ( !v11 )
  {
    v10 = 0;
    goto LABEL_9;
  }
  v10 = 1;
LABEL_10:
  sub_1801DAC94(0LL, 0LL, (tagPOINT *)&v14);
  sub_1801DABA4(v12, &v11->mkid.cb, 1u, (__int64)v14, a4);
  if ( *a4 )
    *a3 = 1LL;
  CoTaskMemFree(v11);
  return v10;
}
