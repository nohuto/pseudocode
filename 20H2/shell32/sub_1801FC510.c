/*
 * XREFs of sub_1801FC510 @ 0x1801FC510
 * Callers:
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801F68E4 @ 0x1801F68E4 (sub_1801F68E4.c)
 */

__int64 __fastcall sub_1801FC510(__int64 a1, HMENU a2)
{
  bool v3; // zf
  HMENU v5; // rcx
  UINT v6; // edx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-278h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-228h] BYREF

  v3 = (*(_DWORD *)(a1 + 800) & 0x20000000) == 0;
  v5 = a2;
  if ( v3 )
  {
    v6 = 28754;
  }
  else
  {
    DeleteMenu(a2, 0x7071u, 0);
    v6 = 28788;
    v5 = a2;
  }
  DeleteMenu(v5, v6, 0);
  if ( (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x2000000) != 0 )
  {
    LoadStringW(hInstance, 0x8002u, Buffer, 260);
    memset(&mii, 0, sizeof(mii));
    mii.fType = 0;
    mii.dwTypeData = Buffer;
    mii.cbSize = 80;
    mii.fMask = 16;
    SetMenuItemInfoW(a2, 0x704Cu, 0, &mii);
  }
  return sub_1801F68E4(a1, a2);
}
