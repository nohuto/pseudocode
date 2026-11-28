/*
 * XREFs of sub_1804941FC @ 0x1804941FC
 * Callers:
 *     sub_1804940A0 @ 0x1804940A0 (sub_1804940A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804901EC @ 0x1804901EC (sub_1804901EC.c)
 *     sub_180493A08 @ 0x180493A08 (sub_180493A08.c)
 *     sub_1804940A0 @ 0x1804940A0 (sub_1804940A0.c)
 *     sub_1804946DC @ 0x1804946DC (sub_1804946DC.c)
 *     sub_1804948C8 @ 0x1804948C8 (sub_1804948C8.c)
 *     sub_180494EBC @ 0x180494EBC (sub_180494EBC.c)
 */

__int64 __fastcall sub_1804941FC(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rcx
  __int64 v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // edi
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v19; // [rsp+28h] [rbp-28h] BYREF
  int v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+34h] [rbp-1Ch] BYREF
  int v22; // [rsp+38h] [rbp-18h] BYREF

  v4 = a1[1];
  v20 = 0;
  v7 = a2;
  while ( 1 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 48LL))(v4, &v20);
    if ( v10 )
      return (unsigned int)v10;
    v8 = v20;
    if ( v20 == 1 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, const WCHAR **, _QWORD))(*(_QWORD *)a1[1] + 112LL))(a1[1], &v19, 0LL);
      if ( v10 < 0 )
        goto LABEL_40;
      v13 = sub_180493A08((__int64)a1, v19);
      v14 = (__int64)v13;
      v10 = 0;
      if ( v13
        && (*((_DWORD *)v13 + 2) == 6 && *((_DWORD *)v13 + 10) == 1
         || *((_DWORD *)v13 + 2) == 7 && *((_DWORD *)v13 + 8) == 1) )
      {
        v15 = *a1;
        v18 = 0;
        v16 = *(_QWORD *)(v15 + 64);
        if ( v16 )
        {
          v10 = sub_1804901EC(v16, v14, &v18);
          if ( v10 >= 0 && v18 != -1 )
            v14 = 0LL;
        }
      }
      if ( v10 < 0 )
        goto LABEL_40;
      if ( !v14 && !*(_QWORD *)(*a1 + 16) )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1[1] + 160LL))(a1[1]) )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1[1] + 192LL))(a1[1], &v21) >= 0 )
          {
            while ( !(*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)a1[1] + 48LL))(a1[1], &v20)
                 && (v20 != 15
                  || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1[1] + 192LL))(a1[1], &v22) < 0
                  || v22 != v21 + 1) )
              ;
          }
          goto LABEL_42;
        }
        goto LABEL_40;
      }
      v9 = sub_1804940A0(a1, v14, 0);
    }
    else
    {
      if ( v20 <= 2 )
        goto LABEL_41;
      if ( v20 <= 4 )
      {
        if ( v7 )
        {
          if ( a3 && *a3 )
          {
            v10 = sub_1804948C8(a1, a2, *a3, *((unsigned __int16 *)a3 + 4));
            if ( v10 >= 0 )
            {
              v11 = *(_QWORD *)(*a1 + 16);
              if ( v11 )
              {
                v12 = *a3;
                CoTaskMemFree(*(LPVOID *)(v11 + 40));
                *(_QWORD *)(v11 + 40) = v12;
                *a3 = 0LL;
              }
            }
          }
          else
          {
            v10 = sub_1804946DC(a1, a2);
          }
          v7 = 0LL;
          goto LABEL_40;
        }
        if ( !*(_QWORD *)(*a1 + 16) )
          goto LABEL_41;
      }
      else if ( (unsigned int)(v20 - 7) > 1 )
      {
        goto LABEL_41;
      }
      v9 = sub_180494EBC(a1, (unsigned int)v20);
    }
    v10 = v9;
LABEL_40:
    v8 = v20;
LABEL_41:
    if ( v8 == 15 )
      return (unsigned int)v10;
LABEL_42:
    v4 = a1[1];
  }
}
