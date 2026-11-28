/*
 * XREFs of sub_18032FEB0 @ 0x18032FEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E718 @ 0x18032E718 (sub_18032E718.c)
 *     sub_18032E8B4 @ 0x18032E8B4 (sub_18032E8B4.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 *     sub_18033081C @ 0x18033081C (sub_18033081C.c)
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 *     sub_180332254 @ 0x180332254 (sub_180332254.c)
 *     sub_1803324B8 @ 0x1803324B8 (sub_1803324B8.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

__int64 __fastcall sub_18032FEB0(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // r14d
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // r15d
  __int64 v7; // rcx
  const WCHAR *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  PWSTR v11; // rbx
  _DWORD v13[2]; // [rsp+48h] [rbp-59h] BYREF
  PWSTR psz; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v15[4]; // [rsp+58h] [rbp-49h] BYREF
  int v16[4]; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v17[10]; // [rsp+88h] [rbp-19h] BYREF

  v1 = a1 - 328;
  v3 = sub_18033081C(a1 - 328);
  if ( !v3 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    *(_BYTE *)(a1 + 376) |= 2u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    v5 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64));
    if ( v6 > 0 )
    {
      do
      {
        memset(v17, 0, 0x48uLL);
        v7 = *(_QWORD *)(a1 + 64);
        LODWORD(v17[0]) = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v7 + 48LL))(
               v7,
               (unsigned int)v5,
               v17,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(_QWORD, __int128 *, int *))v17[3])(v17[3], &xmmword_18060F650, v16) >= 0 )
          {
            if ( (int)sub_18032E718((__int64)v15, *(_QWORD *)v16 + 24LL) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 56LL))(
                *(_QWORD *)(a1 + 128),
                v15[0],
                1LL);
              sub_18032E8B4((__int64)v15);
            }
            sub_1803304C0(*(_QWORD *)v16);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[3] + 16LL))(v17[3]);
        }
        ++v5;
      }
      while ( v5 < v6 );
    }
    sub_180335B94(v1);
    sub_180331F84(v1, v13, 0LL);
    v8 = *(const WCHAR **)(a1 + 296);
    v9 = lstrlenW(v8);
    v16[0] = 0;
    sub_180332254(v1, (_DWORD)v8, 0, v9 + 1, (__int64)&v16[1], 0LL, 0LL);
    do
    {
      if ( v16[0] < v16[1]
        && (v13[0] < v16[0] || v13[1] > v16[1])
        && (int)sub_180040420(
                  v10,
                  (unsigned int)(v16[1] - v16[0]),
                  (const WCHAR *)(*(_QWORD *)(a1 + 296) + 2LL * v16[0]),
                  v16[1] - v16[0],
                  1LL,
                  (char **)&psz) >= 0 )
      {
        v11 = psz;
        StrTrimW(psz, L" \t");
        (*(void (__fastcall **)(_QWORD, PWSTR, __int64))(**(_QWORD **)(a1 + 128) + 56LL))(
          *(_QWORD *)(a1 + 128),
          v11,
          1LL);
        LocalFree(v11);
      }
    }
    while ( (unsigned int)sub_1803324B8(v1, *(_QWORD *)(a1 + 296), v16) );
  }
  return v3;
}
