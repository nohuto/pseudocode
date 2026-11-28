/*
 * XREFs of sub_1800D4CB0 @ 0x1800D4CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800223B8 @ 0x1800223B8 (sub_1800223B8.c)
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800D4F14 @ 0x1800D4F14 (sub_1800D4F14.c)
 *     sub_1800D532C @ 0x1800D532C (sub_1800D532C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D4CB0(LPUNKNOWN pUnk, __int64 a2, _QWORD *a3, char a4)
{
  LPUNKNOWN v4; // r14
  int Service; // ebx
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  int QueryInterface; // ebx
  __int128 v15; // xmm0
  struct IUnknownVtbl *v16; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF
  __int128 v23; // [rsp+50h] [rbp-58h]

  v4 = pUnk + 4;
  if ( pUnk[4].lpVtbl )
    goto LABEL_5;
  Service = IUnknown_QueryService((IUnknown *)pUnk[2].lpVtbl, &stru_180601CA0, &stru_1805FEDE0, (void **)&v4->lpVtbl);
  if ( Service < 0 )
    Service = sub_1800223B8((__int64)&stru_1805FEDE0, v4);
  if ( Service >= 0 )
  {
LABEL_5:
    Service = sub_1800D532C(pUnk);
    if ( Service >= 0 )
    {
      ppStm = 0LL;
      Service = CoMarshalInterThreadInterfaceInStream(&stru_1805FEDD0, pUnk, &ppStm);
      if ( Service >= 0 )
      {
        v10 = sub_1801119B0(88LL, &unk_1806D9678);
        if ( v10 )
          v11 = sub_1800D4F14(v10, ppStm, a2);
        else
          v11 = 0LL;
        if ( v11 )
        {
          v12 = 2;
          if ( (a4 & 1) != 0 )
          {
            lpVtbl = pUnk[5].lpVtbl;
            v12 = 6;
            if ( lpVtbl )
              QueryInterface = (int)lpVtbl->QueryInterface;
            else
              QueryInterface = 0;
            while ( --QueryInterface >= 0 )
            {
              v18 = (_QWORD *)sub_1800A0920((__int64)pUnk[5].lpVtbl, QueryInterface);
              v19 = v18;
              v20 = v18[1] - *a3;
              if ( !v20 )
                v20 = v18[2] - a3[1];
              if ( !v20 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 32LL))(*v18, 0LL);
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 16LL))(*v19);
                sub_1800AA5A0((int *)pUnk[5].lpVtbl, QueryInterface);
                sub_18005FA84((IUnknown *)pUnk[2].lpVtbl, (__int64)L"DUIWorkItem", 0, 1u);
              }
            }
          }
          Service = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD *, _QWORD, int, int))v4->lpVtbl->QueryInterface
                     + 7))(
                      v4->lpVtbl,
                      v11,
                      a3,
                      0LL,
                      0x10000000,
                      v12);
          if ( Service >= 0 )
          {
            v15 = *(_OWORD *)a3;
            v16 = pUnk[5].lpVtbl;
            v22 = a2;
            v23 = v15;
            if ( (unsigned int)sub_1800A25B0((__int64)v16, 0x7FFFFFFF, &v22) == -1 )
            {
              Service = -2147024882;
            }
            else
            {
              Service = 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
              sub_18005FA84((IUnknown *)pUnk[2].lpVtbl, (__int64)L"DUIWorkItem", 0, 0);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        else
        {
          Service = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
  }
  return (unsigned int)Service;
}
