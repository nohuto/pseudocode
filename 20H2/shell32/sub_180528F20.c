/*
 * XREFs of sub_180528F20 @ 0x180528F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180528250 @ 0x180528250 (sub_180528250.c)
 */

__int64 __fastcall sub_180528F20(__int64 a1, OLECHAR *a2)
{
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  _DWORD *v8; // rdi
  unsigned int v9; // r14d
  int v10; // eax
  int v11; // esi
  _DWORD *v12; // r15
  _DWORD *v13; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+44h] [rbp-Ch] BYREF

  if ( !SysStringLen(a2) )
    return 2147942487LL;
  v5 = sub_180528250(a1);
  if ( v5 >= 0 )
  {
    v5 = PSGetPropertyDescriptionListFromString(a2, &stru_1805F8C88, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v15);
      if ( v5 >= 0 )
      {
        v7 = v15;
        if ( v15 )
        {
          v8 = 0LL;
          v9 = 0;
          v13 = 0LL;
          if ( is_mul_ok(v15, 0x18uLL) )
          {
            v10 = sub_1800A6D5C(v6, 64, 24LL * v15, &v13);
            v7 = v15;
            v5 = v10;
            v8 = v13;
          }
          else
          {
            v5 = -2147024362;
          }
          v11 = 0;
          if ( v7 )
          {
            v12 = v8 + 5;
            while ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, _DWORD **))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     v9,
                     &stru_1805F6C38,
                     &v13);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *))(*(_QWORD *)v13 + 24LL))(v13, &v8[6 * v9]);
                if ( v5 >= 0 )
                {
                  v16 = 0;
                  (*(void (__fastcall **)(_DWORD *, int *))(*(_QWORD *)v13 + 72LL))(v13, &v16);
                  ++v9;
                  *v12 = (v16 & 0x10) != 0 ? -1 : 1;
                  v12 += 6;
                }
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
              }
              if ( ++v11 >= v15 )
                goto LABEL_18;
            }
          }
          else
          {
LABEL_18:
            if ( v5 >= 0 )
            {
              v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 120))(
                     *(_QWORD *)(a1 + 120),
                     &stru_1805FDD10,
                     (void **)&v13);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *, _QWORD))(*(_QWORD *)v13 + 216LL))(v13, v8, v9);
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
          }
          LocalFree(v8);
        }
        else
        {
          v5 = -2147467259;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
