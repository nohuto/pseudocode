/*
 * XREFs of sub_1803DF8D0 @ 0x1803DF8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D92D0 @ 0x1803D92D0 (sub_1803D92D0.c)
 *     sub_1803D9908 @ 0x1803D9908 (sub_1803D9908.c)
 *     sub_1803DA0C0 @ 0x1803DA0C0 (sub_1803DA0C0.c)
 *     sub_1803DA87C @ 0x1803DA87C (sub_1803DA87C.c)
 *     sub_1803DBD7C @ 0x1803DBD7C (sub_1803DBD7C.c)
 *     sub_1803E2834 @ 0x1803E2834 (sub_1803E2834.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 *     sub_1803E4F0C @ 0x1803E4F0C (sub_1803E4F0C.c)
 *     sub_1803E584C @ 0x1803E584C (sub_1803E584C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803DF8D0(__int64 a1, unsigned int a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 v9; // rbx
  int v10; // ebx
  unsigned __int64 v11; // rsi
  __int64 v12; // r15
  __int64 (__fastcall ***v14)(_QWORD, __int128 *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v9 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(v9 + 104) = 0;
  v15 = v9;
  sub_180021C14(&v15);
  v14 = (__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v9;
  sub_180021C14((__int64 *)&v14);
  sub_1803D9908(*(_QWORD *)(v9 + 56), &v14);
  sub_18001D3AC((__int64 *)&v14);
  sub_18001D3AC(&v15);
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      sub_1803E2834(a1 - 72, 0LL, a2, a3);
      v15 = 0LL;
      LODWORD(v17) = 0;
      LODWORD(v14) = 0;
      if ( (int)sub_1803DA87C(&v15, &v14, (int *)&v17) >= 0 )
        sub_1803DA0C0((RTL_SRWLOCK *)(a1 + 120), a1 - 72, v15);
      sub_18001D3AC(&v15);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 252) = a3;
    v10 = a2 - *(_DWORD *)(a1 + 244);
    if ( v10 < 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 56LL))(
        a1 + 8,
        a3,
        a2,
        *(_DWORD *)(a1 + 244) - a2,
        2);
    v11 = 0LL;
    if ( a5[1] )
    {
      v12 = 0LL;
      do
      {
        sub_1803DBD7C(&v15, v12 + *a5);
        if ( HIDWORD(v15) )
        {
          if ( HIDWORD(v15) == 1 )
          {
            v14 = 0LL;
            sub_18001D3AC((__int64 *)&v14);
            if ( (int)sub_1803E3474(a1 - 72, (unsigned int)v15, &v14) >= 0 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64))(*v14)[3])(
                v14,
                v16);
              v17 = 0LL;
              if ( (int)sub_1803D92D0(&v14, &v17) >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL, v16);
              sub_1803E584C(a1 - 72, v14);
              sub_18001D3AC(&v17);
            }
            sub_18001D3AC((__int64 *)&v14);
          }
        }
        else
        {
          sub_1803E4F0C(a1 - 72, (unsigned int)v15);
        }
        sub_18001DEC0(&v16);
        ++v11;
        v12 += 16LL;
      }
      while ( v11 < a5[1] );
    }
    if ( v10 > 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 48LL))(
        a1 + 8,
        a3,
        *(unsigned int *)(a1 + 244),
        (unsigned int)v10,
        2);
  }
  return 0LL;
}
