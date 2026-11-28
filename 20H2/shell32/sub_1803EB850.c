/*
 * XREFs of sub_1803EB850 @ 0x1803EB850
 * Callers:
 *     sub_1803E883C @ 0x1803E883C (sub_1803E883C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803EACE4 @ 0x1803EACE4 (sub_1803EACE4.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1803EB850(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(__int64, const IID *, IUnknown **); // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  IUnknown *v7; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, const IID *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-21h] BYREF
  __int64 v15; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h]
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  __int64 v21; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  __int64 v23; // [rsp+80h] [rbp+27h]

  v4 = sub_1803EACE4(a1, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)a2 + 48LL);
    sub_18001DEC0((__int64 *)&punk);
    v4 = v5(a2, &stru_1805F46A0, &punk);
    if ( v4 >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL);
      sub_1800B14A0((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      v4 = v6(a2, &v21);
      if ( v4 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v7 = punk;
        Release = punk->lpVtbl[1].Release;
        sub_1800B14A0((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *))Release)(v7, 0LL, &v18);
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          v9 = v18;
          sub_1800B14A0((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          v4 = sub_1805219D4(1280LL, v21, 0LL, 0LL, &v15, v9, (_DWORD)punk, (_DWORD)v14);
          if ( v4 >= 0 )
          {
            sub_1800B14A0(a1 + 48);
            v10 = v15;
            v15 = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            if ( *(_QWORD *)(a1 + 48) )
              CoTaskMemFree(*(LPVOID *)(a1 + 48));
            *(_QWORD *)(a1 + 48) = v10;
            *(_QWORD *)(a1 + 64) = -1LL;
            *(_QWORD *)(a1 + 56) = -1LL;
            v4 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 120));
            if ( v4 >= 0 )
            {
              v14 = 0LL;
              v11 = *(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)a2 + 56LL);
              sub_18001DEC0((__int64 *)&v14);
              v4 = v11(a2, &stru_1805F46A0, &v14);
              if ( v4 >= 0 )
              {
                v4 = SHGetIDListFromObject(v14, (LPITEMIDLIST *)(a1 + 128));
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 136);
              }
              sub_18001DEC0((__int64 *)&v14);
            }
          }
          sub_1800B14A0((__int64)&v15);
        }
        sub_1800B14A0((__int64)&v18);
      }
      sub_1800B14A0((__int64)&v21);
    }
    sub_18001DEC0((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
