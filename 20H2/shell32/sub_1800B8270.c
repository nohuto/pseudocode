/*
 * XREFs of sub_1800B8270 @ 0x1800B8270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18027D984 @ 0x18027D984 (sub_18027D984.c)
 *     sub_18027E974 @ 0x18027E974 (sub_18027E974.c)
 *     sub_18027FEB4 @ 0x18027FEB4 (sub_18027FEB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B8270(__int64 a1, char a2, void *a3)
{
  int v5; // edi
  _QWORD *v7; // rbx
  bool v8; // si
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+38h] [rbp-28h] BYREF
  bool v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  if ( (a2 & 4) == 0 && *(_BYTE *)(a1 + 84) )
  {
    v7 = (_QWORD *)(a1 + 2304);
    v16 = 0LL;
    v17 = a3;
    v18 = (a2 & 2) != 0;
    v8 = (int)sub_18027D984(a1 + 2304, &v17, a3, &v19) >= 0;
    sub_1800E2310(&v16);
    if ( (a2 & 1) != 0 )
    {
      if ( v8 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*v7 + 8 * v19) + 16LL);
      }
      else
      {
        v5 = sub_18027E974(a3);
        if ( v5 >= 0 )
        {
          sub_180011690(&v16, v19);
          v5 = 0;
          v9 = v7[1];
          if ( v9 != v7[3] || (v5 = sub_1801C0D84(v7, v9 + 1), v5 >= 0) )
          {
            v10 = (_QWORD *)(*v7 + 8 * v7[1]++);
            if ( v10 )
            {
              v11 = v16;
              *v10 = v16;
              if ( v11 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          sub_1800E2310(&v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
    else if ( v8 )
    {
      v12 = *(_QWORD *)(*v7 + 8 * v19);
      v13 = *(_DWORD *)(v12 + 16);
      v14 = v13 == 0;
      if ( v13 > 0 )
      {
        v15 = v13 - 1;
        *(_DWORD *)(v12 + 16) = v15;
        v14 = v15 == 0;
      }
      if ( v14 )
        return (unsigned int)sub_18027FEB4(v7);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v5;
}
