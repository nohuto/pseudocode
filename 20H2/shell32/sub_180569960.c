/*
 * XREFs of sub_180569960 @ 0x180569960
 * Callers:
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 *     sub_180569AEC @ 0x180569AEC (sub_180569AEC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180568CCC @ 0x180568CCC (sub_180568CCC.c)
 *     sub_180568CF0 @ 0x180568CF0 (sub_180568CF0.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 *     sub_1805694A0 @ 0x1805694A0 (sub_1805694A0.c)
 *     sub_180569C48 @ 0x180569C48 (sub_180569C48.c)
 *     sub_18056A374 @ 0x18056A374 (sub_18056A374.c)
 */

__int64 __fastcall sub_180569960(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rax
  __int64 v7; // rax
  HRESULT v8; // ebx
  LPVOID v9; // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rbp
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    if ( *(_QWORD *)v3 ? **(_DWORD **)v3 : 0 )
      goto LABEL_8;
  }
  sub_180568CCC((__int64 *)(a1 + 24));
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
  {
    *v2 = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v3 = *v2;
LABEL_8:
    *a2 = v3;
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    return 0;
  }
  v8 = sub_180569C48(a1, &v15);
  if ( v8 >= 0 )
  {
    v8 = CoCreateInstance(&stru_180601F90, 0LL, 1u, &stru_1805FD380, &ppv);
    if ( v8 >= 0 )
    {
      if ( (int)sub_18056A374(64LL, &v13) < 0 )
      {
        v8 = -2147024882;
      }
      else
      {
        v9 = sub_1801119B0(0x18uLL);
        v10 = v13;
        if ( v9 )
          v11 = (volatile signed __int32 *)sub_180568CF0((__int64)v9, v13);
        else
          v11 = 0LL;
        if ( v11 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, volatile signed __int32 *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v15,
                 263341LL,
                 0LL,
                 v11);
          if ( v8 >= 0 )
          {
            *a2 = v10;
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
            *v2 = v13;
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
            v10 = v13;
          }
          sub_1805694A0(v11);
        }
        else
        {
          v8 = -2147024882;
        }
        sub_180569408(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
