/*
 * XREFs of sub_1802118FC @ 0x1802118FC
 * Callers:
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18055AC18 @ 0x18055AC18 (sub_18055AC18.c)
 */

__int64 __fastcall sub_1802118FC(HINSTANCE a1, const WCHAR *a2, signed int a3)
{
  __int64 v4; // rbx
  HANDLE ImageW; // rax
  void *v6; // rdi
  unsigned int v7; // r8d
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax
  _BYTE pv[4]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+34h] [rbp-44h]
  unsigned int v12; // [rsp+38h] [rbp-40h]
  __int16 v13; // [rsp+42h] [rbp-36h]
  __int64 v14; // [rsp+48h] [rbp-30h]

  v4 = 0LL;
  ImageW = LoadImageW(a1, a2, 0, 0, 0, 0x2020u);
  v6 = ImageW;
  if ( ImageW )
  {
    if ( GetObjectW(ImageW, 32, pv) == 32 )
    {
      v7 = 0x2000;
      if ( !a3 )
        a3 = v12;
      if ( v14 )
        v7 = v13 & 0xFE | 0x2000;
      v8 = sub_18008AE6C(a3, v12, v7, v11 / a3, 1);
      v4 = (__int64)v8;
      if ( v8 && (int)sub_18055AC18(v8, v6, 0LL) < 0 )
      {
        sub_18001B2F0(v4);
        v4 = 0LL;
      }
    }
    DeleteObject(v6);
  }
  return v4;
}
