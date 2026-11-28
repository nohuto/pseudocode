/*
 * XREFs of sub_18001B0F8 @ 0x18001B0F8
 * Callers:
 *     sub_18000B04C @ 0x18000B04C (sub_18000B04C.c)
 *     sub_18001B05C @ 0x18001B05C (sub_18001B05C.c)
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1800B02F0 @ 0x1800B02F0 (sub_1800B02F0.c)
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 *     sub_1803C6C88 @ 0x1803C6C88 (sub_1803C6C88.c)
 *     sub_180468660 @ 0x180468660 (sub_180468660.c)
 *     sub_1804C901C @ 0x1804C901C (sub_1804C901C.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001B344 @ 0x18001B344 (sub_18001B344.c)
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B0F8(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, _QWORD *a5)
{
  HRESULT v8; // ebx
  HDC CompatibleDC; // rax
  HDC v10; // rdi
  HGDIOBJ v11; // rax
  __int64 v12; // rax
  __int64 v13; // r14
  HGDIOBJ v14; // rax
  HGDIOBJ h; // [rsp+30h] [rbp-81h]
  HGDIOBJ v17; // [rsp+38h] [rbp-79h]
  void *ppvObj[2]; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v19[12]; // [rsp+50h] [rbp-61h] BYREF
  _DWORD v20[4]; // [rsp+B0h] [rbp-1h] BYREF

  *a5 = 0LL;
  v8 = sub_180034B1C(0LL);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v8 = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_18:
    DeleteObject(h);
    *a5 = 0LL;
    return (unsigned int)v8;
  }
  v11 = SelectObject(CompatibleDC, h);
  v20[0] = 0;
  v20[1] = 0;
  v17 = v11;
  v20[2] = *a4;
  v20[3] = a4[1];
  api_ms_win_shlwapi_ie_l1_1_0_197(v10, v20, 0xFFFFFFFFLL);
  ppvObj[0] = 0LL;
  if ( a1 )
  {
    v8 = -2147024882;
    v12 = sub_18008AE6C(*a4, a4[1], 33, 1, 1);
    v13 = v12;
    if ( !v12 )
      goto LABEL_10;
    a2 = sub_18008B0F8(v12, 0xFFFFFFFFLL, a1);
    if ( a2 != -1 )
      v8 = sub_18001B344(v13, &stru_1805F3BD0, ppvObj);
    sub_18001B2F0(v13);
  }
  else
  {
    v8 = SHGetImageList(-1, &stru_1805F3BD0, ppvObj);
    if ( v8 < 0 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 256LL))(ppvObj[0], *a4, a4[1]);
    if ( v8 < 0 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj[0] + 296LL))(ppvObj[0], a2, 0LL);
  }
  if ( v8 >= 0 )
  {
    LODWORD(v19[0]) = 88;
    memset(&v19[1], 0, 0x50uLL);
    v19[5] = *(_QWORD *)a4;
    v19[7] = 0xFF000000FF000000uLL;
    LODWORD(v19[2]) = a2 & 0xFFFFFF;
    v19[3] = v10;
    LODWORD(v19[8]) = 327681;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObj[0] + 64LL))(ppvObj[0], v19);
  }
LABEL_10:
  sub_1800444F8(ppvObj);
  v14 = SelectObject(v10, v17);
  *a5 = v14;
  if ( v8 >= 0 && !v14 )
    v8 = -2147467259;
  DeleteDC(v10);
  if ( v8 < 0 )
    goto LABEL_18;
  return (unsigned int)v8;
}
