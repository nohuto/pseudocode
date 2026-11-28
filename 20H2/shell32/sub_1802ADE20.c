/*
 * XREFs of sub_1802ADE20 @ 0x1802ADE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AEA3C @ 0x1802AEA3C (sub_1802AEA3C.c)
 */

__int64 __fastcall sub_1802ADE20(__int64 a1, __int64 *a2, char a3, _QWORD *a4)
{
  unsigned int v4; // esi
  _QWORD *v5; // r12
  int v9; // ebx
  __int64 v10; // rax
  _WORD *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  int v15; // eax
  __int64 v16; // r12
  unsigned int v17; // r14d
  __int64 v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  _QWORD *v23; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-A4h] BYREF
  char v27[528]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  v23 = a4;
  v22 = a1;
  v5 = a4;
  v9 = -2147467261;
  if ( a2 && a4 )
  {
    v10 = *a2;
    v21 = 0LL;
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v10 + 32))(a2, &v26);
    if ( v9 >= 0 )
    {
      v20 = 0;
      do
      {
        if ( v4 >= v26 )
          break;
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *, int *))(*a2 + 40))(a2, v4, &pv, &v25);
        if ( v9 >= 0 )
        {
          if ( ((a3 & 1) != 0 || v25 != 3) && v25 != -1 && v25 != 4 )
            v9 = sub_1802AEA3C(a1, pv, &v20);
          CoTaskMemFree(pv);
        }
        ++v4;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
      {
        if ( v20 )
        {
          v14 = v20 - 1;
          v15 = sub_180062A10(v13, v12, 0LL, (unsigned int)(v20 - 1), v19, (char **)&v21);
          v11 = v21;
          v9 = v15;
          if ( v15 >= 0 )
          {
            v16 = v22;
            v17 = 0;
            do
            {
              if ( v17 >= v26 )
                break;
              v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *, int *))(*a2 + 40))(a2, v17, &pv, &v25);
              if ( v9 >= 0 )
              {
                if ( ((a3 & 1) != 0 || v25 != 3) && v25 != -1 && v25 != 4 )
                {
                  if ( *v11 )
                    v9 = sub_18007B840(v11, (unsigned int)(v14 + 1), (__int64)L";");
                  if ( v9 >= 0 )
                  {
                    v9 = sub_180056860(v27, 260LL, (const char *)L"%s:%s", *(_QWORD *)(v16 + 24), pv);
                    if ( v9 >= 0 )
                      v9 = sub_18007B840(v11, (unsigned int)(v14 + 1), (__int64)v27);
                  }
                }
                CoTaskMemFree(pv);
              }
              ++v17;
            }
            while ( v9 >= 0 );
            v5 = v23;
            if ( v9 < 0 )
            {
              CoTaskMemFree(v11);
              v11 = 0LL;
            }
          }
        }
      }
    }
    *v5 = v11;
  }
  return (unsigned int)v9;
}
