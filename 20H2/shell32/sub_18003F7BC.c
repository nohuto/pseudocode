/*
 * XREFs of sub_18003F7BC @ 0x18003F7BC
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B35E8 @ 0x1800B35E8 (sub_1800B35E8.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800B846C @ 0x1800B846C (sub_1800B846C.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_18003F7BC(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-C0h]
  __int128 v9; // [rsp+48h] [rbp-B8h]
  char v10; // [rsp+58h] [rbp-A8h]
  _BYTE v11[528]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0LL;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 1;
    if ( (int)sub_180056860(v11, 260LL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v6 = 0LL;
      if ( (int)QuerySourceCreateFromKey(0xFFFFFFFF80000000uLL, v11, 0LL, &unk_1805F3FA8, &v6) >= 0 )
        sub_1800B35E8(a1, 0LL, v6);
      sub_1800E2310(&v6);
    }
    if ( (int)sub_180056860(
                v11,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2) >= 0 )
    {
      v6 = 0LL;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v11, 0LL, &unk_1805F3FA8, &v6) >= 0 )
      {
        LOBYTE(v5) = 1;
        sub_1800B35E8(a1, v5, v6);
      }
      sub_1800E2310(&v6);
    }
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    if ( (int)sub_1800B9064(a2, &v7) >= 0 && v8 )
    {
      do
        sub_1800B846C(a1, *(_QWORD *)(v7 + 8 * v4++));
      while ( v4 < v8 );
    }
    sub_1800B5D40(&v7);
    sub_1800B5D8C(&v7);
  }
}
