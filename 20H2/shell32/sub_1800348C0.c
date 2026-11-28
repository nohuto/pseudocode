/*
 * XREFs of sub_1800348C0 @ 0x1800348C0
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     sub_1804DE380 @ 0x1804DE380 (sub_1804DE380.c)
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     sub_180034BFC @ 0x180034BFC (sub_180034BFC.c)
 *     sub_180034E7C @ 0x180034E7C (sub_180034E7C.c)
 *     sub_180034FCC @ 0x180034FCC (sub_180034FCC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800348C0(__int64 a1, HDC a2, unsigned int a3, unsigned int a4, int a5, HGDIOBJ *a6, _QWORD *a7)
{
  __int64 v7; // rdi
  __int64 v9; // r12
  int v10; // ebx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  __int64 v17; // [rsp+40h] [rbp-41h] BYREF
  HDC hDC; // [rsp+48h] [rbp-39h]
  __int64 v19; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+58h] [rbp-29h] BYREF
  __int64 v21; // [rsp+60h] [rbp-21h]
  __int64 v22; // [rsp+68h] [rbp-19h] BYREF

  v7 = 0LL;
  v9 = a4;
  v10 = -2147418113;
  v11 = a3;
  *a6 = 0LL;
  hDC = a2;
  v21 = 0LL;
  if ( *(_BYTE *)(a1 + 608) )
  {
    v10 = sub_180034BFC();
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 88LL))(*(_QWORD *)(a1 + 32), &v20);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v20 + 64LL))(
                v20,
                *(_QWORD *)(a1 + 24),
                (unsigned int)v11,
                (unsigned int)v9,
                a5);
        if ( v10 < 0 )
          goto LABEL_19;
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), &v19);
        if ( v10 < 0 )
          goto LABEL_19;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v19 + 64LL))(
                v19,
                v20,
                &unk_1805F3B18,
                0LL,
                0LL,
                0LL,
                0);
        if ( v10 >= 0 )
        {
          v12 = *(_QWORD *)(a1 + 16);
          v17 = 0LL;
          if ( (unsigned __int8)sub_180034FCC(v12) )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 64LL))(
                    *(_QWORD *)(a1 + 24),
                    &v22);
            if ( v10 < 0 )
              goto LABEL_18;
            v10 = sub_180034E7C(*(_QWORD *)(a1 + 32), v19, v22, &v17);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            v13 = v17;
          }
          else
          {
            v13 = v19;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( v10 >= 0 )
          {
            LODWORD(v17) = v11;
            HIDWORD(v17) = -(int)v9;
            if ( (int)sub_180034B1C(hDC) >= 0 )
            {
              v14 = 4 * v11;
              if ( (unsigned __int64)(4 * v11) > 0xFFFFFFFF || (v15 = v14 * v9, v15 > 0xFFFFFFFF) )
              {
                v10 = -2147024362;
              }
              else
              {
                v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v13 + 56LL))(
                        v13,
                        0LL,
                        v14,
                        (unsigned int)v15,
                        v21);
                if ( v10 >= 0 )
                  goto LABEL_15;
              }
              DeleteObject(*a6);
              *a6 = 0LL;
            }
LABEL_15:
            if ( !*a6 )
              v10 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
LABEL_18:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
LABEL_19:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  if ( a7 )
  {
    if ( v10 >= 0 )
      v7 = v21;
    *a7 = v7;
  }
  return (unsigned int)v10;
}
