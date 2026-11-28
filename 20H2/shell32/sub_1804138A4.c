/*
 * XREFs of sub_1804138A4 @ 0x1804138A4
 * Callers:
 *     sub_180413760 @ 0x180413760 (sub_180413760.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 *     sub_180413604 @ 0x180413604 (sub_180413604.c)
 */

__int64 __fastcall sub_1804138A4(__int64 a1)
{
  int v2; // ebx
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwEffect; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v8[2]; // [rsp+50h] [rbp-10h] BYREF

  v2 = sub_180413604(a1);
  if ( v2 >= 0 )
  {
    v2 = sub_180030950(*(LPCITEMIDLIST *)(a1 + 224), 0LL, (__int64)&stru_1805F6608, &pdata);
    if ( v2 >= 0 )
    {
      v2 = CoCreateInstance(&stru_18060AFF8, 0LL, 3u, &stru_18060E6F0, &ppv);
      if ( v2 >= 0 )
      {
        hwnd = 0LL;
        v2 = sub_18006DE60(a1, (__int64 *)&hwnd);
        if ( v2 >= 0 )
        {
          v8[0] = 0;
          v8[1] = 0;
          v2 = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, IDataObject *))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 hwnd,
                 v8,
                 pdata);
          if ( v2 >= 0 )
          {
            pdwEffect = 4;
            v2 = SHDoDragDrop(hwnd, pdata, 0LL, 4u, &pdwEffect);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
  }
  return (unsigned int)v2;
}
