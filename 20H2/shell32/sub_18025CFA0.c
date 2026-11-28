/*
 * XREFs of sub_18025CFA0 @ 0x18025CFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     sub_180104C44 @ 0x180104C44 (sub_180104C44.c)
 *     sub_180104CD0 @ 0x180104CD0 (sub_180104CD0.c)
 *     sub_180104F18 @ 0x180104F18 (sub_180104F18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FB18 @ 0x18024FB18 (sub_18024FB18.c)
 *     sub_18025AB04 @ 0x18025AB04 (sub_18025AB04.c)
 *     sub_18025C560 @ 0x18025C560 (sub_18025C560.c)
 *     sub_18025CA80 @ 0x18025CA80 (sub_18025CA80.c)
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 *     sub_1803B0FB4 @ 0x1803B0FB4 (sub_1803B0FB4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18025CFA0(__int64 a1, void **a2)
{
  int v4; // esi
  void **v5; // r15
  bool v6; // r14
  bool v7; // al
  _DWORD *v8; // rbx
  int v9; // eax
  int v10; // edx
  __int64 *v11; // rdi
  int v12; // eax
  void *v13; // rcx
  int v14; // edx
  int i; // esi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  LPVOID lpMem; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v24; // [rsp+48h] [rbp-38h] BYREF
  void *v25; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v5 = (void **)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
LABEL_63:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 40LL))(*v5);
    *a2 = *v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 48) + 24LL))(
         *(_QWORD *)(a1 + 48),
         0LL,
         &unk_18064EFC0,
         &unk_18062CD68,
         &v28);
  if ( v4 >= 0 )
  {
    v24 = 0LL;
    v4 = sub_1803B0FB4(v28, &v24);
    if ( v4 < 0 )
    {
      v8 = v24;
      goto LABEL_60;
    }
    lpMem = 0LL;
    v6 = 1;
    v7 = sub_18025CA80(a1 - 16);
    v8 = v24;
    if ( v7 )
    {
      if ( v24 )
        v9 = *(_DWORD *)v24;
      else
        v9 = 0;
      v6 = v9 > 0;
      if ( v24 )
        v10 = *(_DWORD *)v24;
      else
        v10 = 0;
      sub_1800E0648(&lpMem, v10 + 1);
      v11 = (__int64 *)lpMem;
      if ( lpMem )
      {
        v4 = 0;
        v25 = 0LL;
        sub_18001D3AC((__int64 *)&v25);
        if ( (int)sub_18025AB04((__int64)&stru_1805FFA68, &v25) >= 0 )
        {
          v12 = sub_1800FC7B4((__int64 *)&lpMem, (__int64)v25);
          v13 = v25;
          if ( v12 >= 0 )
            v13 = 0LL;
          v25 = v13;
        }
        sub_18001D3AC((__int64 *)&v25);
LABEL_22:
        if ( v4 < 0 )
        {
LABEL_55:
          if ( v8 )
          {
            sub_1800A7830(v8, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
            v8 = 0LL;
            v24 = 0LL;
          }
          if ( v11 )
          {
            sub_1800A7830(v11, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
            sub_1800B0EB0(0LL);
          }
LABEL_60:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          if ( v8 )
          {
            sub_1800A7830(v8, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
            sub_1800B0EB0(0LL);
          }
          if ( v4 >= 0 )
            goto LABEL_63;
          return (unsigned int)v4;
        }
LABEL_23:
        for ( i = 0; ; ++i )
        {
          v16 = v8 ? *v8 : 0;
          if ( i >= v16 )
            break;
          v17 = sub_1800A7B40(v8, i);
          if ( (int)sub_180262504(v17, &v25) >= 0 )
          {
            if ( (int)sub_1800FC7B4((__int64 *)&lpMem, (__int64)v25) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 8LL))(v25);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        if ( v11 )
          v18 = *(_DWORD *)v11;
        else
          v18 = 0;
        if ( v18 <= 0 )
        {
          v4 = -2147467259;
        }
        else
        {
          v19 = sub_180104F18(qword_1806010C0);
          v4 = sub_180104C44(0, (__int64)v19, v20, (void **)&v27);
          if ( v4 >= 0 )
          {
            v4 = sub_1800FC7B4((__int64 *)&lpMem, v27);
            if ( v4 >= 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
              if ( v6 && (int)sub_18025C560(&v25) >= 0 )
              {
                if ( (int)sub_1800FC7B4((__int64 *)&lpMem, (__int64)v25) >= 0 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 8LL))(v25);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
              }
              v4 = sub_180104CD0(0LL, (__int64)&off_1805A70A0, 0LL, 0, (IID *)&stru_1805FFA68, &ppv);
              if ( v4 >= 0 )
              {
                v4 = sub_1800FC7B4((__int64 *)&lpMem, (__int64)ppv);
                if ( v4 >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
                  if ( v11 )
                    v21 = *(_DWORD *)v11;
                  else
                    v21 = 0;
                  v4 = sub_18024FB18(0, 0, 0, v11[1], v21, (IID *)&stru_1805FF548, v5);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
        if ( v11 )
        {
          sub_1800A7830(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
          v11 = 0LL;
        }
        goto LABEL_55;
      }
    }
    else
    {
      if ( v24 )
        v14 = *(_DWORD *)v24;
      else
        v14 = 0;
      sub_1800E0648(&lpMem, v14);
      v11 = (__int64 *)lpMem;
      if ( lpMem )
        goto LABEL_23;
    }
    v4 = -2147024882;
    goto LABEL_22;
  }
  return (unsigned int)v4;
}
