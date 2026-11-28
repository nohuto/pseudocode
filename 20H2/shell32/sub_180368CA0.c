/*
 * XREFs of sub_180368CA0 @ 0x180368CA0
 * Callers:
 *     sub_180369024 @ 0x180369024 (sub_180369024.c)
 *     sub_1804AB760 @ 0x1804AB760 (sub_1804AB760.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180369EB0 @ 0x180369EB0 (sub_180369EB0.c)
 */

__int64 __fastcall sub_180368CA0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64 *))
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  LPSTREAM v9; // rcx
  LPSTREAM ppstm; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  _BYTE pv[16]; // [rsp+48h] [rbp-18h] BYREF

  v6 = (**a4)(a4, &stru_1805FFB48, &v12);
  if ( v6 >= 0 )
  {
    v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, pv);
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)sub_180369EB0(v7, a2, v8, pv) )
        {
          v6 = IStream_Write(ppstm, pv, 0x10u);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v12 + 48LL))(v12, ppstm, 1LL);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(ppstm, 0LL, 0LL, 0LL);
              if ( v6 >= 0 )
              {
                v9 = ppstm;
                *(_WORD *)a1 = 66;
                *(_QWORD *)(a1 + 8) = v9;
                ((void (__fastcall *)(LPSTREAM))v9->lpVtbl->AddRef)(v9);
              }
            }
          }
        }
        else
        {
          v6 = -2147024809;
        }
      }
      ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
