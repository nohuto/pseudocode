/*
 * XREFs of sub_180427420 @ 0x180427420
 * Callers:
 *     sub_1804280B0 @ 0x1804280B0 (sub_1804280B0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021F88C @ 0x18021F88C (sub_18021F88C.c)
 *     sub_18021F95C @ 0x18021F95C (sub_18021F95C.c)
 *     sub_1802210E4 @ 0x1802210E4 (sub_1802210E4.c)
 *     sub_180427810 @ 0x180427810 (sub_180427810.c)
 */

bool __fastcall sub_180427420(int *a1, int a2, __int64 a3, _BYTE *a4)
{
  int v7; // esi
  void *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned int v12; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+44h] [rbp-34h] BYREF
  int v14; // [rsp+48h] [rbp-30h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 2) + 104LL))(*((_QWORD *)a1 + 2), &v14) >= 0
    && v14 == 3 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 120LL) = 1;
  }
  v7 = sub_18021F88C(*((_DWORD **)a1 + 1), a2, &v13, (int *)&v12);
  if ( v7 )
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 80LL))(*((_QWORD *)a1 + 2));
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 8LL);
      if ( a2 == 31 )
      {
        v8 = sub_180040F50(1uLL);
        if ( v8 )
        {
          a1[1] = sub_180427810(v8, qword_1806DBB60[*a1], v12) == 6;
          sub_180111ECC(v8);
        }
      }
      else
      {
        sub_1802210E4(*((_QWORD *)a1 + 1), a2, v12, 50118LL);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 1LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 88LL))(*((_QWORD *)a1 + 2));
    }
  }
  else
  {
    v9 = *((_QWORD *)a1 + 1);
    v10 = *(_QWORD *)(v9 + 688);
    if ( a2 )
    {
      if ( a2 == 11 )
      {
        *(_DWORD *)(v9 + 116) = 0;
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 124LL) = (unsigned __int8)*a4;
        if ( *a4 )
        {
          if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 128LL) )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64))(**((_QWORD **)a1 + 2)
                                                                                                 + 56LL))(
              *((_QWORD *)a1 + 2),
              100LL,
              100LL,
              v10,
              v10,
              1LL,
              1LL);
        }
        else
        {
          v7 = 1;
        }
      }
      else if ( a2 == 30 )
      {
        v7 = !sub_18021F95C(*((_QWORD *)a1 + 1));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64, __int64, _QWORD, __int64))(**((_QWORD **)a1 + 2)
                                                                                                  + 56LL))(
        *((_QWORD *)a1 + 2),
        *(unsigned int *)a4,
        100LL,
        v10 * (unsigned __int64)*(unsigned int *)a4 / 0x64,
        v10,
        0LL,
        1LL);
    }
  }
  return v7 == 0;
}
