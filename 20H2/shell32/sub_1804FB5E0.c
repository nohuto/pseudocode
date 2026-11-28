/*
 * XREFs of sub_1804FB5E0 @ 0x1804FB5E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F8E00 @ 0x1804F8E00 (sub_1804F8E00.c)
 */

__int64 __fastcall sub_1804FB5E0(__int64 a1)
{
  int v2; // ebx
  HWND DlgItem; // rax
  __int64 v5; // [rsp+28h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v7[48]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v8[48]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v9[48]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v10; // [rsp+288h] [rbp+180h] BYREF
  int v11; // [rsp+298h] [rbp+190h]
  GUID fmtid; // [rsp+29Ch] [rbp+194h]
  int v13; // [rsp+2ACh] [rbp+1A4h]

  v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 352))(
         *(_QWORD *)(a1 + 352),
         &stru_1806000B0,
         &v5);
  if ( v2 >= 0 )
  {
    v11 = 11;
    v10 = xmmword_180602690;
    v13 = 10;
    fmtid = rpkey.fmtid;
    v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v5 + 56LL))(v5, &v10, 2LL);
    if ( v2 >= 0 )
    {
      v8[0] = 184;
      memset(&v8[1], 0, 0xB4uLL);
      v8[3] = sub_1804F8E00();
      v8[1] = 1;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *))(*(_QWORD *)v5 + 24LL))(v5, &xmmword_180602690, v8);
      if ( v2 >= 0 )
      {
        v9[0] = 184;
        memset(&v9[1], 0, 0xB4uLL);
        v9[1] = 1;
        (*(void (__fastcall **)(__int64, __int128 *, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, &xmmword_180602690, v9);
        DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34657);
        GetWindowRect(DlgItem, &Rect);
        v7[0] = 184;
        memset(&v7[1], 0, 0xB4uLL);
        if ( v9[3] + 2 < (unsigned int)(Rect.right - Rect.left) )
          v7[3] = Rect.right - Rect.left - v9[3] - 2;
        else
          v7[3] = -1;
        v7[1] = 9;
        if ( (unsigned int)(LoadStringW(hInstance, 0x875Du, (LPWSTR)&v7[6], 80) - 1) <= 0x4F )
          v2 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _DWORD *))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 &rpkey,
                 v7);
        else
          v2 = -2147024774;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v2;
}
