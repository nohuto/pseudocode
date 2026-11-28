/*
 * XREFs of sub_1804A2560 @ 0x1804A2560
 * Callers:
 *     sub_1804A2384 @ 0x1804A2384 (sub_1804A2384.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A24E0 @ 0x1804A24E0 (sub_1804A24E0.c)
 */

void __fastcall sub_1804A2560(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rsi
  unsigned __int16 *v8; // rbx
  void *v9; // rcx
  unsigned __int16 *v10; // rsi
  void *v11; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)sub_1800A6D5C(a1, 64, a3, &hMem) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, HLOCAL, _QWORD, int *))(*(_QWORD *)a4 + 24LL))(a4, hMem, a3, &v13) >= 0
        && v13 == a3 )
      {
        v8 = (unsigned __int16 *)hMem;
        v9 = *(void **)(a1 + 8);
        v10 = (unsigned __int16 *)((char *)hMem + v7 - 3);
        if ( v9 )
        {
          sub_1800A7830(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
          *(_QWORD *)(a1 + 8) = 0LL;
        }
        while ( v8 <= v10 )
        {
          if ( !*v8 )
            goto LABEL_13;
          if ( (int)sub_1804A24E0(a1, v8) < 0 )
            break;
          v8 = (unsigned __int16 *)((char *)v8 + *v8);
        }
        v11 = *(void **)(a1 + 8);
        if ( v11 )
        {
          sub_1800A7830(v11, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
          *(_QWORD *)(a1 + 8) = 0LL;
        }
      }
LABEL_13:
      LocalFree(hMem);
    }
  }
}
