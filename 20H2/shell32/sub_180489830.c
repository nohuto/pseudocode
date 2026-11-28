/*
 * XREFs of sub_180489830 @ 0x180489830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 */

__int64 __fastcall sub_180489830(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // ebx
  bool v5; // zf
  __int64 v6; // rax
  __int64 *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = sub_18048B4D0(a1 - 96, 1LL, a3, &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             &unk_18064EFF0,
             &stru_18060E398,
             &v11);
      if ( v4 >= 0 )
      {
        v4 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, &v8);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v8 + 40))(v8, v9);
          if ( v4 >= 0 )
          {
            while ( 1 )
            {
              v5 = (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     1LL,
                     &v10,
                     v12) == 0;
              v6 = *v8;
              if ( !v5 )
                break;
              (*(void (__fastcall **)(__int64 *, __int64))(v6 + 40))(v8, v10);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            v4 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))v6)(v8, &stru_1805F5500, a2);
          }
          (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v4;
}
