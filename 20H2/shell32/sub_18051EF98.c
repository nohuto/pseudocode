/*
 * XREFs of sub_18051EF98 @ 0x18051EF98
 * Callers:
 *     sub_18041FE80 @ 0x18041FE80 (sub_18041FE80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051F148 @ 0x18051F148 (sub_18051F148.c)
 *     sub_18051F22C @ 0x18051F22C (sub_18051F22C.c)
 *     sub_18051F28C @ 0x18051F28C (sub_18051F28C.c)
 *     sub_18051F3C0 @ 0x18051F3C0 (sub_18051F3C0.c)
 *     sub_18051F444 @ 0x18051F444 (sub_18051F444.c)
 *     sub_18051F5DC @ 0x18051F5DC (sub_18051F5DC.c)
 */

__int64 __fastcall sub_18051EF98(
        const IID *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  HRESULT v11; // ebx
  unsigned __int64 v12; // rdi
  int *v13; // rsi
  __int64 v14; // rbp
  int v15; // eax
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v18; // [rsp+70h] [rbp-38h]
  LPVOID ppv; // [rsp+C8h] [rbp+20h] BYREF

  v11 = -2147024809;
  if ( a4 >= 2 )
  {
    v11 = CoCreateInstance(a1, 0LL, 5u, &stru_18064BF38, &ppv);
    if ( v11 >= 0 )
    {
      v11 = sub_18051F3C0(ppv, v17);
      if ( v11 >= 0 )
      {
        v11 = sub_18051F444(v17, *a3);
        if ( v11 >= 0 )
        {
          v12 = a4 - 1;
          v11 = sub_18051F148(a3 + 1, v12, &a7);
          if ( v11 >= 0 )
          {
            v13 = a8;
            v14 = a7;
            v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, _QWORD, _DWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    a2,
                    13LL,
                    a6,
                    0LL,
                    v12,
                    a7,
                    a8,
                    0LL,
                    0LL);
            v11 = v15;
            if ( v15 >= 0 )
            {
              if ( v15 )
              {
                if ( v15 == 1 && v18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
              }
              else if ( *v13 < 0 )
              {
                v11 = sub_18051F5DC(v17);
              }
            }
            sub_18051F22C(v14, v12);
          }
        }
        sub_18051F28C(v17);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v11;
}
