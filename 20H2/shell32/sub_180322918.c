/*
 * XREFs of sub_180322918 @ 0x180322918
 * Callers:
 *     sub_1803227F0 @ 0x1803227F0 (sub_1803227F0.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_76 @ 0x1801B7120 (SHELL32_76.c)
 *     sub_18021D38C @ 0x18021D38C (sub_18021D38C.c)
 *     sub_18023AAFC @ 0x18023AAFC (sub_18023AAFC.c)
 */

__int64 __fastcall sub_180322918(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  int v4; // esi
  WCHAR *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rdi
  unsigned int v8; // r8d
  int v10[4]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h]
  __int16 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+54h] [rbp-2Ch]
  int v16; // [rsp+58h] [rbp-28h]
  STGMEDIUM v17; // [rsp+60h] [rbp-20h] BYREF

  v14 = 1;
  v2 = a1[2];
  v16 = 1;
  v12 = 15;
  v3 = -1LL;
  v13 = 0LL;
  v15 = -1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v2 + 24LL))(v2, &v12, &v17) >= 0 )
  {
    v10[0] = 32;
    if ( (unsigned int)SHELL32_76(v17.hBitmap, (__int64)v10) )
    {
      v4 = 8;
      v5 = (WCHAR *)pv;
      v6 = *(_QWORD *)(*a1 + 144);
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v6 + 128LL))(v6, pv) )
        goto LABEL_8;
      if ( v5 )
      {
        do
          ++v3;
        while ( v5[v3] );
        if ( !v5[v3 + 1] && (unsigned int)sub_18023AAFC(v5) )
LABEL_8:
          v4 = 1;
      }
      v7 = sub_180003718(a1[2], (unsigned __int16)word_1806D54F4, 0) & 8;
      if ( (*(unsigned int (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v6 + 112LL))(v6, v5, 0LL) )
      {
        v8 = v4 | 0x10;
        if ( !(_DWORD)v7 )
          v8 = v4;
        sub_18021D38C(a1[1], v17.hBitmap, v8);
      }
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      CoTaskMemFree(v5);
    }
    ReleaseStgMedium(&v17);
  }
  return 0LL;
}
