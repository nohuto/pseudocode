/*
 * XREFs of sub_1802BCB30 @ 0x1802BCB30
 * Callers:
 *     sub_1802BB338 @ 0x1802BB338 (sub_1802BB338.c)
 *     sub_1802BC910 @ 0x1802BC910 (sub_1802BC910.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1802BCB30(__int64 a1, __int64 a2)
{
  BOOL v4; // ebx
  void *v5; // rdi
  int v6; // eax
  void *v7; // r14
  int v8; // esi
  int v9; // r10d
  _DWORD *v10; // r9
  int v11; // r10d
  __int64 v12; // r11
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-10h] BYREF

  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 208LL))(a1, &v15) >= 0 )
  {
    if ( v15 )
    {
      v16 = 0LL;
      if ( is_mul_ok((int)v15, 0x18uLL) && (int)sub_1800A6F0C((int)v15, 1, 24LL * (int)v15, &v16) >= 0 )
      {
        pv = 0LL;
        v5 = v16;
        if ( is_mul_ok((int)v15, 0x18uLL) && (int)sub_1800A6F0C((int)v15, 1, 24LL * (int)v15, &pv) >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)a1 + 224LL))(a1, v5, v15);
          v7 = pv;
          if ( v6 >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(a2, pv, v15, &v16) >= 0 )
          {
            v8 = v15;
            if ( (_DWORD)v16 == v15 )
            {
              v9 = 0;
              do
              {
                if ( v9 >= v8 )
                  break;
                v4 = (unsigned int)sub_18007C2F8((__int64)v5 + 24 * v9, (__int64)v7 + 24 * v9)
                  && *v10 == *(_DWORD *)((char *)v10 + v12);
                v9 = v11 + 1;
              }
              while ( v4 );
            }
            else
            {
              v4 = 0;
            }
          }
          CoTaskMemFree(v7);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return v4;
}
