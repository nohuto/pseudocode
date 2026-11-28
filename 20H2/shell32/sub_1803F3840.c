/*
 * XREFs of sub_1803F3840 @ 0x1803F3840
 * Callers:
 *     sub_18001BC98 @ 0x18001BC98 (sub_18001BC98.c)
 *     sub_1803F42D0 @ 0x1803F42D0 (sub_1803F42D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F3698 @ 0x1803F3698 (sub_1803F3698.c)
 *     sub_1803F3C3C @ 0x1803F3C3C (sub_1803F3C3C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1803F3840(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  int v9; // ebx
  __int64 (__fastcall *v10)(_QWORD, const IID *, __int64 *); // rbx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, __int64, __int64 *, __int64 *, _BYTE *); // r14
  __int64 v13; // r14
  int v14; // r12d
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, void *, __int64 *); // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20; // [rsp+30h] [rbp-51h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-49h]
  __int64 v22; // [rsp+40h] [rbp-41h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v26[4]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v27[4]; // [rsp+64h] [rbp-1Dh] BYREF
  __int64 v28; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-11h]
  __int64 v30; // [rsp+78h] [rbp-9h]
  __int64 v31; // [rsp+80h] [rbp-1h] BYREF
  __int64 v32; // [rsp+88h] [rbp+7h]
  __int64 v33; // [rsp+90h] [rbp+Fh]

  v21 = a1;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v9 = CoCreateInstance(&stru_180600E80, 0LL, 1u, &stru_1805FEA30, &ppv);
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v10 = (*a1)[5];
    sub_1800B14A0((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    v9 = v10(a1, (const IID *)2147844096LL, &v28);
    if ( v9 < 0 )
    {
LABEL_36:
      sub_1800B14A0((__int64)&v28);
      goto LABEL_37;
    }
    v24 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *, __int64 *, _BYTE *))(*(_QWORD *)ppv + 32LL);
    sub_1800B14A0((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    v9 = v12(v11, v28, &v24, &v31, v27);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v24 + 168LL))(v24, v26);
      if ( v9 >= 0 )
      {
        if ( (v26[0] & 4) == 0 )
          v9 = -2147024846;
        if ( v9 >= 0 )
        {
          v13 = 0LL;
          v22 = 0LL;
          v23 = 0;
          if ( (v27[0] & 2) != 0 )
          {
            v14 = 1;
            if ( !a3 || (unsigned int)(a3 - 4) <= 2 )
            {
              v9 = sub_1803F3698(v21, a3, a4, &v22, (int *)&v23);
              v13 = v22;
            }
            if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 1 || *a4 )
              goto LABEL_26;
            v9 = sub_1803F3C3C(v28, a2, &v20, &v22);
            if ( v9 >= 0 )
            {
              if ( (v20 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v20 & 0x40) != 0 )
              {
                *a4 = 3;
              }
              goto LABEL_26;
            }
          }
          else
          {
            v14 = 0;
            v9 = sub_1803F3C3C(v28, a2, &v20, &v23);
            if ( v9 >= 0 )
            {
              v13 = v20;
              if ( (v20 & 0x10) != 0 )
                *a4 = 5;
              else
                *a4 = ((v20 & 0xF) != 0) + 1;
LABEL_26:
              if ( v9 >= 0 && (unsigned int)(*a4 - 4) <= 2 && a5 )
              {
                v22 = 0LL;
                v15 = v24;
                v16 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v24 + 112LL);
                sub_18001D3AC(&v22);
                v9 = v16(v15, &unk_180641678, &v22);
                if ( v9 >= 0 )
                {
                  v17 = 0LL;
                  if ( !v14 )
                    v17 = (unsigned int)sub_1800BB2FC((__int64)v21) + 1;
                  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v22 + 64LL))(
                         v22,
                         v17,
                         v23,
                         v13,
                         a5);
                }
                sub_18001D3AC(&v22);
              }
            }
          }
        }
      }
    }
    sub_1800B14A0((__int64)&v31);
    v18 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_36;
  }
LABEL_37:
  sub_18001DEC0((__int64 *)&ppv);
  return (unsigned int)v9;
}
