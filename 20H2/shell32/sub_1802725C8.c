/*
 * XREFs of sub_1802725C8 @ 0x1802725C8
 * Callers:
 *     sub_180271F30 @ 0x180271F30 (sub_180271F30.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027221C @ 0x18027221C (sub_18027221C.c)
 *     sub_180272FF0 @ 0x180272FF0 (sub_180272FF0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802725C8(__int64 a1, __int64 a2, _BYTE *a3)
{
  signed int v6; // ebx
  __int64 (__fastcall *v7)(__int64, void *, const IID *, __int64 *); // rbx
  int v8; // eax
  __int128 v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0
  __int64 v12; // rcx
  char v13; // di
  bool v14; // al
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  bool v19; // zf
  char v20; // al
  unsigned int v21; // r15d
  __int64 *v22; // r14
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, __int128 *); // rdi
  char v26[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v28[4]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v29; // [rsp+50h] [rbp-19h] BYREF
  __int128 v30; // [rsp+60h] [rbp-9h] BYREF
  __int64 v31; // [rsp+70h] [rbp+7h]

  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v27 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL);
    sub_18001D3AC(&v27);
    v6 = v7(a2, &unk_18062D330, &stru_1805F4700, &v27);
    if ( v6 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v27 + 112LL))(
             v27,
             &xmmword_180602630,
             &v29);
      v6 = v8;
      if ( v8 == -2147023728 )
        goto LABEL_9;
      if ( v8 < 0 )
        goto LABEL_60;
      v9 = v29;
      v10 = v29;
      if ( !(_QWORD)v29 )
        v10 = *((_QWORD *)&v29 + 1);
      if ( !v10 )
      {
LABEL_9:
        v11 = xmmword_18062D500;
        v29 = xmmword_18062D500;
        v6 = 0;
        v9 = xmmword_18062D500;
      }
      else
      {
        v11 = v29;
      }
      if ( v6 < 0 )
        goto LABEL_60;
      v12 = v9 - 0x4DBCD3A012B1697ELL;
      if ( (_QWORD)v9 == 0x4DBCD3A012B1697ELL )
        v12 = *((_QWORD *)&v9 + 1) - 0x4D933F4AF6CC68B5LL;
      if ( !v12 )
        goto LABEL_17;
      v12 = v9 - 0x41CA1AC47E0522FCLL;
      if ( (_QWORD)v9 == 0x41CA1AC47E0522FCLL )
        v12 = *((_QWORD *)&v9 + 1) - 0x419C7A411036D0AFLL;
      v13 = 0;
      if ( !v12 )
LABEL_17:
        v13 = 1;
      if ( *(_DWORD *)(a1 + 64) == 1 )
      {
        *a3 = v13;
      }
      else if ( v13 )
      {
        v30 = v11;
        v14 = (unsigned __int8)sub_180272FF0(v12, &v30, v27) == 0;
        *a3 = v14;
        if ( !v14 )
        {
          *(_QWORD *)&v30 = 0LL;
          sub_18001D3AC((__int64 *)&v30);
          v6 = sub_18027221C(v15, v27, &v30);
          if ( v6 == -2147023728 )
            v6 = 0;
          if ( v6 >= 0 && (_QWORD)v30 )
          {
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v30 + 24LL))(
                    v30,
                    0LL,
                    0LL,
                    v28);
            v17 = v28[0];
            if ( v16 < 0 )
              v17 = 0;
            *a3 = v17 == 0;
          }
          sub_18001D3AC((__int64 *)&v30);
        }
        v9 = v29;
      }
      if ( v6 < 0 )
        goto LABEL_60;
      if ( !v13 )
      {
        v26[0] = 1;
        if ( *(_QWORD *)(a1 + 72) )
        {
          if ( *(_BYTE *)(a1 + 68) )
            goto LABEL_38;
          v18 = v9 - 0x4318DCDBE1820155LL;
          if ( !v18 )
            v18 = *((_QWORD *)&v9 + 1) - 0x4AB7FF9AE68B458DLL;
          v19 = v18 == 0;
          v20 = 0;
          if ( !v19 )
LABEL_38:
            v20 = 1;
          v26[0] = v20;
          if ( dword_1806DC198 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)TlsIndex)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1806DC198);
            if ( dword_1806DC198 == -1 )
            {
              qword_1806DC1A0 = (__int64)&xmmword_180602648;
              qword_1806DC1A8 = (__int64)&xmmword_180602618;
              qword_1806DC1B0 = (__int64)&xmmword_180602660;
              Init_thread_footer(&dword_1806DC198);
            }
          }
          v21 = 0;
          v22 = &qword_1806DC1A0;
          do
          {
            if ( !v26[0] || v21 >= 3 )
              break;
            v30 = 0uLL;
            v31 = 0LL;
            v23 = v27;
            v24 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v27 + 136LL);
            sub_1800B14A0((__int64)&v30);
            *((_QWORD *)&v30 + 1) = -1LL;
            v31 = -1LL;
            v6 = v24(v23, *v22, &v30);
            if ( v6 < 0 )
              goto LABEL_64;
            if ( (_QWORD)v30 && *(_WORD *)v30 )
            {
              v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 72) + 56LL))(
                     *(_QWORD *)(a1 + 72),
                     v30,
                     v26);
              if ( v6 == -2147319765 )
              {
                v26[0] = 1;
                v6 = 0;
              }
            }
            else
            {
LABEL_64:
              if ( v6 == -2147023728 )
                v6 = (unsigned int)sub_18007C2F8(*v22, (__int64)&xmmword_180602648) != 0 ? 0x80070490 : 0;
            }
            sub_1800B14A0((__int64)&v30);
            ++v21;
            ++v22;
          }
          while ( v6 >= 0 );
        }
        if ( v6 < 0 )
          goto LABEL_60;
        *a3 = v26[0] == 0;
      }
      if ( !*a3 && *(_DWORD *)(a1 + 64) == 2 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, _DWORD *))(*(_QWORD *)v27 + 128LL))(
               v27,
               &qword_180610858,
               v28);
        if ( v6 >= 0 && v28[0] > 0 )
          *a3 = v28[0] < 0x384u;
      }
    }
LABEL_60:
    sub_18001D3AC(&v27);
  }
  return (unsigned int)v6;
}
