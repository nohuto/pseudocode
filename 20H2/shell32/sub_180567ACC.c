/*
 * XREFs of sub_180567ACC @ 0x180567ACC
 * Callers:
 *     sub_180567980 @ 0x180567980 (sub_180567980.c)
 * Callees:
 *     sub_18006EB70 @ 0x18006EB70 (sub_18006EB70.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180567ACC(__int64 a1, char *a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  __int64 v9; // [rsp+48h] [rbp-8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+10h] BYREF
  int v11; // [rsp+78h] [rbp+28h] BYREF

  v10 = a1;
  v4 = sub_18006EB70(a2, (__int64)a2, &v9);
  if ( v4 >= 0 )
  {
    v4 = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v9,
             0LL,
             0LL,
             &v7);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 104LL))(v7, 0LL, &v6);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(v6, &v10, &v11);
          if ( v4 >= 0 )
          {
            *a3 = v10;
            a3[1] = v11;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4 >= 0;
}
