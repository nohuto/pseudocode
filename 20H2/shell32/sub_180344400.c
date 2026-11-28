/*
 * XREFs of sub_180344400 @ 0x180344400
 * Callers:
 *     sub_180344794 @ 0x180344794 (sub_180344794.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340D68 @ 0x180340D68 (sub_180340D68.c)
 *     sub_180368758 @ 0x180368758 (sub_180368758.c)
 */

__int64 __fastcall sub_180344400(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  char v6; // si
  unsigned int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 112LL))(
         *(_QWORD *)(a1 + 64),
         a2,
         &stru_180605F40,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = sub_180368758(a1 + 80, v9);
    if ( v6 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v9 + 40LL))(
             v9,
             &stru_1805F46A0,
             &v12);
      if ( v5 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)v5;
      }
      v7 = 0;
      do
      {
        if ( !v6 || v7 >= *(_DWORD *)(a1 + 40) )
          break;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 80LL))(
               *(_QWORD *)(a1 + 64),
               v7,
               &stru_180605F40,
               &v11);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 &stru_1805F46A0,
                 &v10);
          if ( v5 >= 0 )
          {
            v6 = !sub_180340D68(v10, v12);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ++v7;
      }
      while ( v5 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v5 >= 0 )
    {
      if ( v6 )
        v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_180605F40, a3);
      else
        v5 = -2147467259;
    }
    goto LABEL_17;
  }
  return (unsigned int)v5;
}
