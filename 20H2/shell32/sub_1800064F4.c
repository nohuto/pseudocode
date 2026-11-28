/*
 * XREFs of sub_1800064F4 @ 0x1800064F4
 * Callers:
 *     sub_180006450 @ 0x180006450 (sub_180006450.c)
 *     sub_180474BF0 @ 0x180474BF0 (sub_180474BF0.c)
 * Callees:
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_180017358 @ 0x180017358 (sub_180017358.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800064F4(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  HRESULT v5; // ebx
  IUnknown *v6; // rcx
  int v8; // eax
  IUnknown *v9; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+70h] [rbp-90h]
  _BYTE v16[588]; // [rsp+74h] [rbp-8Ch] BYREF

  if ( (a2 & 1) != 0 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
    return 1LL;
  v4 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  v11 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 56), &IID_IShellLinkW, &stru_1805F3690, &ppvOut) >= 0 )
  {
    v5 = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &punk) && punk )
    {
      memset(v16, 0, sizeof(v16));
      v15 = 128;
      v5 = sub_1800BABF0((PCWSTR)punk);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1805F6628, &v13);
        if ( v5 >= 0 )
        {
          v5 = sub_180017358(a1, pv, v13, v4, &v11, 0LL, 0LL, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, IUnknown **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 16)
                                                                                                 + 32LL))(
           a1 + 16,
           *(_QWORD *)(a1 + 80),
           v4,
           &v11,
           0LL,
           0LL,
           0LL);
  }
  v6 = v11;
  if ( v11 )
  {
    if ( !v5 )
    {
      punk = 0LL;
      sub_18001DEC0(&punk);
      v8 = sub_18000A408(v11, &punk);
      v9 = v11;
      if ( v8 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
        v9 = punk;
        punk = 0LL;
        v11 = v9;
      }
      v5 = SHGetIDListFromObject(v9, (LPITEMIDLIST *)(a1 + 96));
      sub_18001DEC0(&punk);
      v6 = v11;
    }
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( v5 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, a2) )
      return 1;
  }
  return (unsigned int)v5;
}
