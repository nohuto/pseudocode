/*
 * XREFs of sub_180516C68 @ 0x180516C68
 * Callers:
 *     sub_1801F705C @ 0x1801F705C (sub_1801F705C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8EC4 @ 0x1801E8EC4 (sub_1801E8EC4.c)
 *     sub_1801E94B4 @ 0x1801E94B4 (sub_1801E94B4.c)
 *     sub_1801E95D0 @ 0x1801E95D0 (sub_1801E95D0.c)
 *     sub_180205F98 @ 0x180205F98 (sub_180205F98.c)
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     sub_180246858 @ 0x180246858 (sub_180246858.c)
 *     sub_180270174 @ 0x180270174 (sub_180270174.c)
 *     sub_180516BA4 @ 0x180516BA4 (sub_180516BA4.c)
 *     sub_180516F7C @ 0x180516F7C (sub_180516F7C.c)
 *     sub_180516FE8 @ 0x180516FE8 (sub_180516FE8.c)
 */

__int64 __fastcall sub_180516C68(
        char *Src,
        __int128 *a2,
        void *a3,
        unsigned int a4,
        HINSTANCE hInstance,
        int a6,
        ITEMIDLIST **a7)
{
  int v11; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v29[22]; // [rsp+70h] [rbp-90h] BYREF

  *a7 = 0LL;
  v11 = sub_1801E8EC4(Src, 1, pidl);
  if ( v11 >= 0 )
  {
    v11 = SHCreateItemFromIDList(pidl[0], &stru_1805F46A0, &ppv);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              0LL,
              &unk_1805F4668,
              &stru_1805F4748,
              &v25);
      if ( v11 >= 0 )
      {
        (**(void (__fastcall ***)(__int64, const IID *, __int64 *))v25)(v25, &stru_1805FCBF8, &v24);
        memset(v29, 0, sizeof(v29));
        v12 = sub_180516F7C(v24);
        v13 = (int)v29[4];
        if ( v12 )
          v13 = 2;
        LODWORD(v29[4]) = v13;
        if ( !(unsigned int)sub_180516FE8(v25) )
          LODWORD(v29[4]) |= 0x20u;
        HIDWORD(v29[5]) = -1;
        LODWORD(v29[6]) = -1;
        v14 = sub_1801E95D0(3u);
        v11 = sub_180270174((__int64)ppv, a4, (unsigned int)(v14 != 0) + 32, &v29[16]);
        if ( v11 >= 0 )
        {
          v11 = sub_1801E94B4(hInstance, v15, (__int64)v29[16], 0, (char **)&v29[1]);
          if ( v11 >= 0 )
          {
            sub_180246858(a2, v16, v17, (__int128 *)&v29[2]);
            if ( !(unsigned int)sub_18007C2F8((__int64)a3, (__int64)&xmmword_1805F61D8) )
            {
              HIDWORD(v29[10]) = 1;
              v29[11] = a3;
            }
            v11 = sub_180205F98(v19, v18, &v29[15]);
            if ( v11 >= 0 )
            {
              v11 = CoCreateInstance(&stru_18064BBE8, 0LL, 1u, &stru_180627590, &v23);
              if ( v11 >= 0 )
              {
                v11 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *, const IID *, __int64 *))(*(_QWORD *)v23 + 24LL))(
                        v23,
                        v29,
                        &stru_180604220,
                        &v27);
                if ( v11 >= 0 )
                {
                  v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)v23 + 40LL))(
                          v23,
                          v27,
                          0LL,
                          &pv);
                  if ( v11 >= 0 )
                  {
                    if ( v24 )
                      v20 = sub_18020F3F0(Src, (char *)pv, a7);
                    else
                      v20 = sub_180516BA4((const ITEMIDLIST *)Src, (ITEMIDLIST *)pv, (ITEMIDLIST *)a7);
                    v11 = v20;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29[15] + 16LL))(v29[15]);
            }
            CoTaskMemFree(v29[1]);
          }
          sub_1800444F8((__int64 *)&v29[16]);
        }
        sub_1800DE7B0(&v24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  return (unsigned int)v11;
}
