/*
 * XREFs of sub_1803E2D74 @ 0x1803E2D74
 * Callers:
 *     sub_1803E375C @ 0x1803E375C (sub_1803E375C.c)
 *     sub_1803E4524 @ 0x1803E4524 (sub_1803E4524.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029BF30 @ 0x18029BF30 (sub_18029BF30.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_1803D9014 @ 0x1803D9014 (sub_1803D9014.c)
 *     sub_1803D912C @ 0x1803D912C (sub_1803D912C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803E2D74(__int64 a1, char a2, _QWORD *a3)
{
  int v6; // ebx
  HSTRING v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  __int64 *v12; // rax
  __int64 *v13; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  sub_18001D3AC(&v18);
  v6 = CreateRandomAccessStreamOverStream(a1, 0LL, &unk_180624718, &v18);
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v16 = 0LL;
      v13 = (__int64 *)sub_18029BF30(string);
      v6 = sub_18029C274(*v13, &v16);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v16 + 152LL))(v16, v18, a3);
      sub_18001D3AC(&v16);
    }
    else
    {
      v17 = 0LL;
      v7 = *sub_1803D9014(string);
      sub_18001D3AC((__int64 *)&v17);
      v6 = sub_1803D912C((__int64)v7, &v17);
      if ( v6 >= 0 )
      {
        v19 = 0LL;
        v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
        v9 = **v17;
        sub_18001D3AC(&v19);
        v6 = v9(v8, &unk_18062D3E8, &v19);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v10 = v19;
          v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 72LL);
          sub_18001D3AC(&v16);
          v6 = v11(v10, v18, &v16);
          if ( v6 >= 0 )
          {
            v20 = 0LL;
            v12 = (__int64 *)sub_18029BF30(string);
            v6 = sub_18029C274(*v12, &v20);
            if ( v6 >= 0 )
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v20 + 152LL))(v20, v17, a3);
            sub_18001D3AC(&v20);
          }
          sub_18001D3AC(&v16);
        }
        sub_18001D3AC(&v19);
      }
      sub_18001D3AC((__int64 *)&v17);
    }
  }
  sub_18001D3AC(&v18);
  return (unsigned int)v6;
}
