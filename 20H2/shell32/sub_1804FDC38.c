/*
 * XREFs of sub_1804FDC38 @ 0x1804FDC38
 * Callers:
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 *     sub_1804FE768 @ 0x1804FE768 (sub_1804FE768.c)
 * Callees:
 *     sub_18002EDE4 @ 0x18002EDE4 (sub_18002EDE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 */

__int64 __fastcall sub_1804FDC38(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, const IID *, __int64 *))(*a1)[3])(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FEB68,
         &v13);
  if ( v5 >= 0 )
  {
    v5 = SHCoCreateInstance_0(0LL, &stru_180600E70, 0LL, &stru_1805F5510, &ppv);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 104LL))(v13, &v14);
      if ( v5 >= 0 )
      {
        do
        {
          if ( v6 >= v14 )
            break;
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 112LL))(v13, v6, &v11);
          if ( v5 >= 0 )
          {
            if ( sub_1801EB3C4() )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v11 + 112LL))(
                     v11,
                     &stru_1805F46A0,
                     &v10);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v10);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ++v6;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F5500, a3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v7 = v13;
    goto LABEL_17;
  }
  if ( (int)sub_18002EDE4(a1, &v10) >= 0 )
  {
    v8 = STORAGE_SHCreateShellItemArrayFromShellItem(v10, &stru_1805F5500, a3);
    v7 = v10;
    v5 = v8;
LABEL_17:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
