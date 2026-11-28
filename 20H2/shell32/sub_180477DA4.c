/*
 * XREFs of sub_180477DA4 @ 0x180477DA4
 * Callers:
 *     sub_180474EA0 @ 0x180474EA0 (sub_180474EA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180477DA4(__int64 a1, __int64 a2, IStream *a3)
{
  IStream v6; // rax
  HRESULT v7; // ebx
  DWORD *v8; // rsi
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  int pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a2 + 8) )
  {
    v6.lpVtbl = a3->lpVtbl;
    pv = 0;
    v10 = 0LL;
    v7 = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))v6.lpVtbl->Seek)(a3, 0LL, 1LL, &v12);
    if ( v7 >= 0 )
    {
      v7 = IStream_Write(a3, &pv, 4u);
      if ( v7 >= 0 )
      {
        v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a2 + 8))(
               *(_QWORD *)(a2 + 8),
               &stru_1805FFB48,
               &v10);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v10 + 48LL))(v10, a3, 1LL);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))a3->lpVtbl->Seek)(a3, 0LL, 1LL, &v13);
            if ( v7 >= 0 )
            {
              v7 = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))a3->lpVtbl->Seek)(a3, v12, 0LL, 0LL);
              if ( v7 >= 0 )
              {
                pv = v13 - v12 - 4;
                v7 = IStream_Write(a3, &pv, 4u);
                if ( v7 >= 0 )
                  v7 = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))a3->lpVtbl->Seek)(a3, v13, 0LL, 0LL);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
  }
  else
  {
    v8 = (DWORD *)(a2 + 24);
    v7 = IStream_Write(a3, (const void *)(a2 + 24), 4u);
    if ( v7 >= 0 )
    {
      if ( *v8 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)(a2 + 16),
               0LL,
               0LL);
        if ( v7 >= 0 )
          return (unsigned int)IStream_Copy(*(IStream **)(a1 + 8), a3, *v8);
      }
    }
  }
  return (unsigned int)v7;
}
