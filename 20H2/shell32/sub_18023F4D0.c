/*
 * XREFs of sub_18023F4D0 @ 0x18023F4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800A7790 @ 0x1800A7790 (sub_1800A7790.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023E91C @ 0x18023E91C (sub_18023E91C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023F4D0(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v5; // esi
  int v6; // ebx
  void **v7; // r15
  int v8; // edx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  int v11; // r14d
  __int64 (__fastcall ***v12)(void *, const IID *, _QWORD *); // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v4 = a1;
  *a3 = 0LL;
  v5 = a2 != 0 ? 1 : -1;
  v6 = 0;
  v7 = (void **)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
  {
    v8 = *(_DWORD *)(a1 + 72);
    if ( v8 )
    {
      v9 = (__int64 *)(a1 + 128);
      if ( !sub_1800E0648((_QWORD *)(a1 + 128), v8) )
        return (unsigned int)-2147024882;
      *(_DWORD *)(v4 + 144) = v5;
      v15[0] = (__int64)sub_180243960;
      v15[1] = v4;
      sub_1800A7790(
        v4 + 64,
        (__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, __int64))sub_1800AE380,
        (__int64)v15);
      a1 = *v9;
      if ( *v9 )
        sub_1800A6DA0((int *)a1, (__int64)sub_1802439E0, v4);
    }
    v6 = sub_18023E91C(a1, (__int64 *)(v4 + 128), v7);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  if ( v5 != *(_DWORD *)(v4 + 144) && !*(_QWORD *)(v4 + 112) )
  {
    v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v16);
    if ( v6 < 0 )
      return (unsigned int)v6;
    lpMem = 0LL;
    v10 = (unsigned int)-!sub_1800E0648(&lpMem, v16);
    v6 = v10 & 0x8007000E;
    v11 = v16;
    if ( v16 )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)*v7 + 32LL))(
               *v7,
               (unsigned int)(v11 - 1),
               v15);
        if ( v6 >= 0 )
        {
          v6 = sub_1800FC7B4((__int64 *)&lpMem, v15[0]);
          if ( v6 < 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
        }
        if ( !--v11 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( v6 >= 0 )
        v6 = sub_18023E91C(v10, (__int64 *)&lpMem, (void **)(v4 + 112));
    }
    if ( lpMem )
    {
      sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_1800B0EB0(0LL);
    }
  }
  if ( v6 >= 0 )
  {
    if ( v5 == *(_DWORD *)(v4 + 144) )
      v12 = (__int64 (__fastcall ***)(void *, const IID *, _QWORD *))*v7;
    else
      v12 = *(__int64 (__fastcall ****)(void *, const IID *, _QWORD *))(v4 + 112);
    return (unsigned int)(**v12)(v12, &stru_18060E680, a3);
  }
  return (unsigned int)v6;
}
