/*
 * XREFs of sub_180537F40 @ 0x180537F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053742C @ 0x18053742C (sub_18053742C.c)
 *     sub_180537E20 @ 0x180537E20 (sub_180537E20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180537F40(
        __int64 a1,
        HWND a2,
        int (__fastcall ***a3)(_QWORD, const IID *, __int64),
        unsigned int a4)
{
  int (__fastcall ***v5)(_QWORD, const IID *, __int64); // r9
  _QWORD *v9; // r15
  int v10; // ebx
  LPVOID v11; // rax
  __int64 v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  __int64 v14; // [rsp+38h] [rbp-61h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-59h] BYREF
  __int64 v16; // [rsp+48h] [rbp-51h] BYREF
  int v17; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-45h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v20[80]; // [rsp+60h] [rbp-39h] BYREF

  v5 = a3;
  if ( !*(_QWORD *)(a1 + 40) )
    return 2147942414LL;
  if ( a3 && (v9 = (_QWORD *)(a1 + 32), (**a3)(a3, &stru_18060C1F0, a1 + 32) >= 0) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, unsigned int *, _BYTE *, int *))(*(_QWORD *)*v9 + 32LL))(
            *v9,
            &v13,
            &v18,
            v19,
            &v17);
    if ( v10 >= 0 )
    {
      v14 = 0LL;
      if ( v13 )
      {
        memset(v20, 0, sizeof(v20));
        if ( (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64, void *, __int64 *))(*(_QWORD *)v13 + 24LL))(
               v13,
               v20,
               7LL,
               &unk_180601DC0,
               &v14) == 1 )
        {
          v14 = v13;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
      v17 &= 0xDFFFFEFF;
      v11 = sub_180040F50(0x40uLL);
      v15 = v11;
      if ( v11 )
        v12 = sub_18053742C((__int64)v11, a2, v14);
      else
        v12 = 0LL;
      v17 |= 0x10000004u;
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**(_QWORD **)(a1 + 40) + 24LL))(
              *(_QWORD *)(a1 + 40),
              v12,
              v18,
              0xFFFFFFFFLL,
              v17);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64 *, _QWORD))(*(_QWORD *)*v9 + 64LL))(
                *v9,
                &v15,
                &v16,
                0LL);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 56LL))(
                  *(_QWORD *)(a1 + 40),
                  v15,
                  v16,
                  a4 | 1);
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v12 )
        sub_180537E20(v12);
    }
  }
  else
  {
    v10 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *, int (__fastcall ***)(_QWORD, const IID *, __int64)))(a1 + 40))(
            *(_QWORD *)(a1 + 40),
            &unk_18060C1E0,
            &v13,
            v5);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v13 + 104LL))(v13, a2, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v10;
}
