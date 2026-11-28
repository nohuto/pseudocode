/*
 * XREFs of sub_1800F89B8 @ 0x1800F89B8
 * Callers:
 *     sub_1800E74F0 @ 0x1800E74F0 (sub_1800E74F0.c)
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802146F4 @ 0x1802146F4 (sub_1802146F4.c)
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_180413F7C @ 0x180413F7C (sub_180413F7C.c)
 *     sub_180522534 @ 0x180522534 (sub_180522534.c)
 *     sub_180522670 @ 0x180522670 (sub_180522670.c)
 */

__int64 __fastcall sub_1800F89B8(__int64 a1)
{
  volatile __int64 *v1; // r14
  LPVOID *v3; // rdi
  __int64 v4; // rsi
  HRESULT Str; // ebx
  int v7; // [rsp+28h] [rbp-E0h]
  int v8; // [rsp+30h] [rbp-D8h]
  int v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR value[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = (volatile __int64 *)(a1 + 360);
  *(_BYTE *)(a1 + 384) = *(_QWORD *)(a1 + 360) != 0LL;
  sub_1800A6FD0((volatile __int64 *)(a1 + 360), 0LL);
  v3 = (LPVOID *)(a1 + 368);
  CoTaskMemFree(*(LPVOID *)(a1 + 368));
  v4 = a1 + 376;
  *(_QWORD *)(a1 + 368) = 0LL;
  sub_1800B6DA8((_QWORD *)(a1 + 376), 0LL);
  Str = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFrameManager, &stru_1805F4118, &ppvOut);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
    if ( Str >= 0 && value[0] )
    {
      if ( (unsigned int)sub_1800A6FD0(v1, value) )
      {
        Str = sub_1802146F4(value, &punk);
        if ( Str >= 0 )
        {
          Str = PROPSYS_408(&rpkey, 1LL, &stru_1805F8CA8, &v11);
          if ( Str >= 0 )
          {
            Str = sub_180413F7C(punk, v7, v8, v9, (__int64)&v10);
            if ( Str >= 0 )
            {
              if ( (unsigned __int8)sub_180522534(v10) || !(unsigned __int8)sub_180522670(v10) )
              {
                CoTaskMemFree(*v3);
                sub_1802CCC78(value, 1LL, v3);
              }
              else
              {
                Str = sub_1802CD09C(v10, 0LL, v4);
                if ( Str < 0 )
                  Str = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v10)(v10, &stru_1805FABD0, v4);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
      else
      {
        Str = -2147024882;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Str;
}
