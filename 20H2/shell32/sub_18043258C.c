/*
 * XREFs of sub_18043258C @ 0x18043258C
 * Callers:
 *     sub_180065B20 @ 0x180065B20 (sub_180065B20.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043258C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v10; // r14d
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v15[2]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v10 = 1;
  if ( a4 )
  {
    while ( v4 >= 0 )
    {
      if ( v10 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, IUnknown **))(*(_QWORD *)a3 + 32LL))(
               a3,
               v5,
               &unk_1806279D0,
               &punk);
        if ( v4 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
          v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].AddRef)(punk, v15);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
            if ( v4 >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v14);
              if ( v4 >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID, LPVOID, int, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v5,
                       v15[0],
                       pv,
                       v14,
                       punk) < 0 )
                  v10 = 0;
                else
                  punk = 0LL;
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v15[0]);
          }
          sub_1800444F8((__int64 *)&punk);
        }
        if ( ++v5 < a4 )
          continue;
      }
      if ( v4 < 0 )
        break;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, (a1 + 48) & -(__int64)(a1 != 0));
  }
  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(a1, &stru_180622440, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return (unsigned int)v4;
}
