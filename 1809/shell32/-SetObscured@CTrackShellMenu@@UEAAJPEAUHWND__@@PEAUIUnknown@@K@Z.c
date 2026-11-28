/*
 * XREFs of ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x18050BC10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z @ 0x18050B13C (--0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18050BAF0 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CTrackShellMenu::SetObscured(CTrackShellMenu *this, HWND a2, struct IUnknown *a3, unsigned int a4)
{
  struct IUnknown *v5; // r9
  _QWORD *v9; // r14
  int v10; // ebx
  struct IShellMenuCallback *v11; // rbx
  CShellMenuCallbackWrapper *v12; // rax
  CShellMenuCallbackWrapper *v13; // rdi
  __int64 v14; // rcx
  struct IShellMenuCallback *v15; // [rsp+30h] [rbp-69h] BYREF
  struct IShellMenuCallback *v16; // [rsp+38h] [rbp-61h] BYREF
  __int64 v17; // [rsp+40h] [rbp-59h] BYREF
  __int64 v18; // [rsp+48h] [rbp-51h] BYREF
  int v19; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-45h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v22[80]; // [rsp+60h] [rbp-39h] BYREF

  v5 = a3;
  if ( !*((_QWORD *)this + 5) )
    return 2147942414LL;
  if ( a3
    && (v9 = (_QWORD *)((char *)this + 32),
        ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
          (char *)this + 32) >= 0) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IShellMenuCallback **, unsigned int *, _BYTE *, int *))(*(_QWORD *)*v9 + 32LL))(
            *v9,
            &v15,
            &v20,
            v21,
            &v19);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      v11 = v15;
      if ( v15 )
      {
        memset_0(v22, 0, sizeof(v22));
        if ( ((unsigned int (__fastcall *)(struct IShellMenuCallback *, _BYTE *, __int64, GUID *, struct IShellMenuCallback **))v11->lpVtbl->CallbackSM)(
               v11,
               v22,
               7LL,
               &IID_IShellMenuCallback,
               &v16) == 1 )
        {
          v16 = v15;
          ((void (__fastcall *)(struct IShellMenuCallback *))v15->lpVtbl->AddRef)(v15);
        }
      }
      v19 &= 0xDFFFFEFF;
      v12 = (CShellMenuCallbackWrapper *)DirectUI::HAllocAndZero((DirectUI *)0x40);
      if ( v12 )
        v13 = CShellMenuCallbackWrapper::CShellMenuCallbackWrapper(v12, a2, v16);
      else
        v13 = 0LL;
      v14 = *((_QWORD *)this + 5);
      v19 |= 0x10000004u;
      v10 = (*(__int64 (__fastcall **)(__int64, CShellMenuCallbackWrapper *, _QWORD, __int64, int))(*(_QWORD *)v14 + 24LL))(
              v14,
              v13,
              v20,
              0xFFFFFFFFLL,
              v19);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, _QWORD))(*(_QWORD *)*v9 + 64LL))(
                *v9,
                &v18,
                &v17,
                0LL);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 5) + 56LL))(
                  *((_QWORD *)this + 5),
                  v18,
                  v17,
                  a4 | 1);
      }
      if ( v15 )
        ((void (__fastcall *)(struct IShellMenuCallback *))v15->lpVtbl->Release)(v15);
      if ( v16 )
        ((void (__fastcall *)(struct IShellMenuCallback *))v16->lpVtbl->Release)(v16);
      if ( v13 )
        CShellMenuCallbackWrapper::Release(v13);
    }
  }
  else
  {
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellMenuCallback **, struct IUnknown *))this + 5))(
            *((_QWORD *)this + 5),
            &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
            &v15,
            v5);
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IShellMenuCallback *, HWND, _QWORD))v15->lpVtbl[3].AddRef)(v15, a2, a4);
      ((void (__fastcall *)(struct IShellMenuCallback *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)v10;
}
