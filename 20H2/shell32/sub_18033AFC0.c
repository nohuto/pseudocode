/*
 * XREFs of sub_18033AFC0 @ 0x18033AFC0
 * Callers:
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 *     sub_18033B58C @ 0x18033B58C (sub_18033B58C.c)
 *     sub_18033BC4C @ 0x18033BC4C (sub_18033BC4C.c)
 */

__int64 __fastcall sub_18033AFC0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        IUnknown **ppunk)
{
  HRESULT v10; // ebx
  unsigned int v11; // edi
  int v12; // r9d
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-10h] BYREF

  *ppunk = 0LL;
  v10 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, void *, IUnknown **))(*(_QWORD *)ppv + 24LL))(ppv, &unk_180627A20, &punk);
    if ( v10 >= 0 )
    {
      sub_18033B58C(a3);
      v11 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v18);
      if ( v10 >= 0 )
      {
        do
        {
          if ( v11 >= v18 )
            break;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v11, &v14);
          if ( v10 >= 0 )
          {
            v10 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v14)(v14, &unk_180635528, &v16);
            if ( v10 >= 0 )
            {
              if ( sub_1801EB3C4() )
                v10 = sub_18033BC4C(v16, (_DWORD)punk, a3, v12, 80);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ++v11;
        }
        while ( v10 >= 0 );
        if ( v10 >= 0 )
          IUnknown_Set(ppunk, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
