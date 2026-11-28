/*
 * XREFs of sub_180461DEC @ 0x180461DEC
 * Callers:
 *     sub_180520D34 @ 0x180520D34 (sub_180520D34.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032443C @ 0x18032443C (sub_18032443C.c)
 *     sub_1804618B8 @ 0x1804618B8 (sub_1804618B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180461DEC(void *a1, __int64 a2, __int64 a3, __int128 *a4, int a5, IStream **a6)
{
  int v9; // edi
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, void *, __int64 *); // rdi
  IStream *v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  IStream *v17; // [rsp+50h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = ppv;
  }
  if ( a1
    || (sub_18001D3AC((__int64 *)&ppv), v9 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv), v9 >= 0) )
  {
    v17 = 0LL;
    sub_18001DEC0((__int64 *)&v17);
    v9 = sub_18032443C(0LL, 0, &v17);
    if ( v9 >= 0 )
    {
      v15 = 0LL;
      v10 = ppv;
      v11 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 *))(*(_QWORD *)ppv + 64LL);
      sub_18001D3AC(&v15);
      v9 = v11(v10, a3, &unk_180627988, &v15);
      if ( v9 >= 0 )
      {
        v12 = v17;
        v9 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v15 + 24LL))(v15, v17, 2LL);
        if ( v9 >= 0 )
        {
          v14 = *a4;
          v9 = sub_1804618B8((int)ppv, v15, a2, &v14);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 88LL))(v15);
            if ( v9 >= 0 )
            {
              v9 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v12->lpVtbl->Seek)(v12, 0LL, 0LL, 0LL);
              if ( v9 >= 0 )
              {
                sub_180021C14((__int64 *)&v17);
                *a6 = v12;
                v9 = 0;
              }
            }
          }
        }
      }
      sub_18001D3AC(&v15);
    }
    sub_18001DEC0((__int64 *)&v17);
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v9;
}
