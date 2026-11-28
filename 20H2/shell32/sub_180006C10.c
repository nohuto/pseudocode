/*
 * XREFs of sub_180006C10 @ 0x180006C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006F58 @ 0x180006F58 (sub_180006F58.c)
 *     sub_180007010 @ 0x180007010 (sub_180007010.c)
 *     sub_1800071F4 @ 0x1800071F4 (sub_1800071F4.c)
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_1800073B0 @ 0x1800073B0 (sub_1800073B0.c)
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180452164 @ 0x180452164 (sub_180452164.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180006C10(__int64 a1, __int64 *a2, int a3, _QWORD *a4)
{
  __int64 *v6; // rdi
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // r9d
  int v14; // edx
  void *v15; // rcx
  __int64 v16; // rcx
  int CachedImageIndexW; // eax
  __int64 v19; // r8
  int v20; // r9d
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-A0h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v28; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v29[136]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a2;
  *a4 = 0LL;
  v26 = 0LL;
  if ( (int)sub_1800074C8(a2, &stru_1805F4700, &v26) >= 0 )
    v6 = v26;
  v23 = 0LL;
  sub_1800073B0(v8, v6, &v23);
  v9 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, _BYTE *))(*v6 + 48))(v6, 0x20000000LL, v27) == 1 )
  {
    v11 = *v6;
    if ( a3 )
    {
      if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, LPVOID *))(v11 + 128))(v6, &stru_18064FBF8, &pv) >= 0
        && (_DWORD)pv == 4 )
      {
        v29[0] = 544;
        memset(&v29[2], 0, 0x218uLL);
        if ( (int)sub_180036C10(174LL, v29) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v29[6], v29[5], 0);
          if ( CachedImageIndexW > 0 )
          {
            v22 = 0LL;
            if ( (int)sub_180452164((unsigned int)CachedImageIndexW, 1LL, v19, &v22) >= 0 )
              v9 = sub_180006F58(0, v22, v23, v20, (__int64)a4);
            sub_1800E2310(&v22);
          }
        }
      }
    }
    else
    {
      v25 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, const IID *, __int64 *))(v11 + 64))(
             v6,
             8LL,
             &stru_1805F4710,
             &v25);
      if ( v9 >= 0 )
      {
        pv = 0LL;
        if ( (int)sub_180007330(v25, &xmmword_1805F3A90, &pv) < 0 )
        {
          v9 = 1;
        }
        else
        {
          SHGetSetSettings(&v28, 0x2000000u, 0);
          v24 = 0LL;
          sub_180007010(a1, v6, pv, &v24);
          v14 = 0;
          v22 = 0LL;
          if ( (*((_BYTE *)&v28 + 28) & 0x20) != 0 )
          {
            sub_1800071F4(v12, v6, pv, &v22);
            v14 = v22;
          }
          v9 = sub_180006F58(v24, v14, v23, v13, (__int64)a4);
          sub_1800E2310(&v22);
          sub_1800E2310(&v24);
        }
        v15 = pv;
        pv = 0LL;
        CoTaskMemFree(v15);
      }
      sub_1800E2310(&v25);
    }
  }
  else if ( v23 )
  {
    v9 = sub_180006F58(0, 0, v23, v10, (__int64)a4);
  }
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  sub_1800E2310(&v26);
  return (unsigned int)v9;
}
