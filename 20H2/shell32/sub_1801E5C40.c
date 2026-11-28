/*
 * XREFs of sub_1801E5C40 @ 0x1801E5C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180022020 @ 0x180022020 (sub_180022020.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18005FD2C @ 0x18005FD2C (sub_18005FD2C.c)
 *     sub_18008AADC @ 0x18008AADC (sub_18008AADC.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5E9C @ 0x1801E5E9C (sub_1801E5E9C.c)
 *     sub_1801F64B4 @ 0x1801F64B4 (sub_1801F64B4.c)
 *     sub_1801F6F64 @ 0x1801F6F64 (sub_1801F6F64.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801E5C40(__int64 a1, const ITEMIDLIST *a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 592)) && (a3 & (unsigned int)sub_18008AADC(a1 - 128)) == a3 )
  {
    v19 = 0LL;
    v7 = sub_18005FD2C(a1 - 128, 0, v8, (__int64)&v19);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
      if ( v7 >= 0 )
      {
        lpMem = 0LL;
        v9 = 1;
        if ( v18 )
          v9 = v18;
        if ( sub_1800E0648(&lpMem, v9) )
        {
          v7 = 0;
          v10 = 0;
          do
          {
            if ( v10 >= v18 )
              break;
            v17 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   v10,
                   &unk_1805F5A70,
                   &v17);
            if ( v7 >= 0 )
            {
              v12 = sub_1801F64B4(v11, v17);
              if ( sub_180022020(v12, a3, 0) )
              {
                v7 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, HLOCAL *))(*(_QWORD *)v17 + 72LL))(
                       v17,
                       &unk_180627700,
                       &stru_1805FB728,
                       &hMem);
                if ( v7 >= 0 )
                {
                  v7 = sub_1800FC7B4((__int64 *)&lpMem, (__int64)hMem);
                  if ( v7 >= 0 )
                    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 8LL))(hMem);
                  (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                }
              }
            }
            sub_1800E2310(&v17);
            ++v10;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            v7 = sub_1801E5E9C(&lpMem, &hMem, &v17);
            if ( v7 >= 0 )
            {
              v7 = sub_1801F6F64(hMem, (unsigned int)v17, 0LL, a4);
              LocalFree(hMem);
            }
          }
        }
        else
        {
          v7 = -2147024882;
        }
        v13 = lpMem;
        if ( lpMem )
        {
          sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
          v13 = 0LL;
        }
        if ( v13 )
        {
          sub_1800A7830(v13, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_1800B0EB0(0LL);
        }
      }
    }
    sub_180005630(&v19);
  }
  return (unsigned int)v7;
}
