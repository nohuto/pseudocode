/*
 * XREFs of sub_1802BD1F8 @ 0x1802BD1F8
 * Callers:
 *     sub_1802BBFC0 @ 0x1802BBFC0 (sub_1802BBFC0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027A404 @ 0x18027A404 (sub_18027A404.c)
 *     sub_18029905C @ 0x18029905C (sub_18029905C.c)
 *     sub_1802BC0F0 @ 0x1802BC0F0 (sub_1802BC0F0.c)
 *     sub_1802BD164 @ 0x1802BD164 (sub_1802BD164.c)
 */

__int64 __fastcall sub_1802BD1F8(__int64 a1)
{
  int v1; // ebx
  __int64 *v2; // r15
  unsigned int v4; // r14d
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  BOOL v7; // r12d
  __int64 v8; // rax
  bool v9; // bl
  _QWORD *v10; // rax
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+48h] [rbp-38h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 72);
  if ( !*(_QWORD *)(a1 + 72) )
  {
    if ( sub_18029905C((_QWORD *)(a1 + 72)) )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 56) + 128LL))(
             *(_QWORD *)(a1 + 56),
             &v17);
      if ( v1 >= 0 )
      {
        v4 = 0;
        do
        {
          if ( v4 >= v17 )
            break;
          v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 56) + 136LL))(
                 *(_QWORD *)(a1 + 56),
                 v4,
                 &stru_1805FE7A8,
                 &v16);
          if ( v1 >= 0 )
          {
            v1 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 88LL))(v16, &v18);
            if ( v1 >= 0 )
            {
              v5 = *(_OWORD *)(a1 + 16);
              v6 = v18;
              v7 = sub_18027A404(&v18, *(_DWORD *)(a1 + 48)) == 0;
              v8 = v6 - *(_QWORD *)(a1 + 32);
              if ( (_QWORD)v6 == *(_QWORD *)(a1 + 32) )
                v8 = *((_QWORD *)&v18 + 1) - *(_QWORD *)(a1 + 40);
              v9 = v8 == 0;
              v10 = sub_180040F50(0x48uLL);
              v11 = (__int64)v10;
              if ( v10 )
              {
                v12 = *(_DWORD *)(a1 + 64);
                v10[1] = 0LL;
                *v10 = off_1805B7860;
                v10[2] = off_1805B7808;
                v13 = v7 | 0x10;
                *(_DWORD *)(v11 + 24) = 1;
                *(_DWORD *)(v11 + 64) = v12;
                *(_OWORD *)(v11 + 28) = v5;
                if ( !v9 )
                  v13 = v7;
                *(_DWORD *)(v11 + 60) = v13;
                *(_OWORD *)(v11 + 44) = v6;
              }
              else
              {
                v11 = 0LL;
              }
              if ( v11 )
              {
                v1 = sub_1800FC7B4(v2, v11 + 16);
                if ( v1 >= 0 )
                  _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
                sub_1802BC0F0(v11);
                if ( v1 >= 0 )
                {
                  v14 = v18 - 0x45695B7A82BA0782LL;
                  if ( (_QWORD)v18 == 0x45695B7A82BA0782LL )
                    v14 = *((_QWORD *)&v18 + 1) + 0x33F7A0F77C13284BLL;
                  if ( !v14 )
                    v1 = sub_1802BD164(a1, (__int64)L"Windows.separator");
                }
              }
              else
              {
                v1 = -2147024882;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          ++v4;
        }
        while ( v1 >= 0 );
        if ( (*(_BYTE *)(a1 + 64) & 1) != 0 )
        {
          v1 = sub_1802BD164(a1, (__int64)L"Windows.separator");
          if ( v1 >= 0 )
            return (unsigned int)sub_1802BD164(a1, (__int64)L"Windows.topviewrestoredefault");
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
