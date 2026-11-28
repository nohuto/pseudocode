/*
 * XREFs of DPA_SaveStream @ 0x18052DC60
 * Callers:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18050656C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v8; // edi
  struct IStreamVtbl *lpVtbl; // rax
  int v10; // r14d
  __int64 *v11; // r15
  int v12; // eax
  struct IStreamVtbl *v13; // rax
  int v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h] BYREF

  v8 = -2147024809;
  if ( hdpa )
  {
    if ( pstream )
    {
      if ( pfn )
      {
        v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))pstream->lpVtbl->Seek)(
               pstream,
               0LL,
               1LL,
               &v17);
        if ( v8 >= 0 )
        {
          lpVtbl = pstream->lpVtbl;
          v18[0] = 0;
          v19 = 0;
          v18[1] = 1;
          v8 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, _QWORD))lpVtbl->Write)(
                 pstream,
                 v18,
                 12LL,
                 0LL);
          if ( v8 >= 0 )
          {
            v10 = *(_DWORD *)hdpa;
            v11 = (__int64 *)*((_QWORD *)hdpa + 1);
            v15 = 0;
            while ( v10 > 0 )
            {
              v16 = *v11;
              v12 = ((__int64 (__fastcall *)(int *, struct IStream *, void *))pfn)(&v15, pstream, pvInstData);
              v8 = v12;
              if ( v12 )
              {
                if ( v12 < 0 )
                {
                  v8 = 1;
                  break;
                }
              }
              else
              {
                ++v15;
              }
              --v10;
              ++v11;
            }
            if ( v8 >= 0 )
            {
              v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))pstream->lpVtbl->Seek)(
                     pstream,
                     0LL,
                     1LL,
                     &v20);
              if ( v8 >= 0 )
              {
                v19 = v15;
                v13 = pstream->lpVtbl;
                v18[0] = v20 - v17;
                ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))v13->Seek)(pstream, v17, 0LL, 0LL);
                ((void (__fastcall *)(struct IStream *, _DWORD *, __int64))pstream->lpVtbl->Write)(pstream, v18, 12LL);
                ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                  pstream,
                  v20,
                  0LL,
                  0LL);
              }
            }
            else
            {
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                pstream,
                v17,
                0LL,
                0LL);
            }
          }
        }
      }
    }
  }
  return v8;
}
