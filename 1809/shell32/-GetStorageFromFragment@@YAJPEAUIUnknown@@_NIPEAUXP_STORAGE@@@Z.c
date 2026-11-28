/*
 * XREFs of ?GetStorageFromFragment@@YAJPEAUIUnknown@@_NIPEAUXP_STORAGE@@@Z @ 0x1804CB9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStorageFromFragment(struct IUnknown *a1, __int64 a2, int a3, struct XP_STORAGE *a4)
{
  signed int v6; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknownVtbl *v8; // rax
  IUnknown *v10; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v11; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)a4 = 0LL;
  *((_QWORD *)a4 + 1) = 0LL;
  *((_QWORD *)a4 + 2) = 0LL;
  v6 = a3 != 0 ? 0x8002802B : 0;
  if ( !a3 )
  {
    lpVtbl = a1->lpVtbl;
    v13 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
           &v13);
    if ( v6 >= 0 )
    {
      punk = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v13 + 24LL))(
             v13,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &punk);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v13 + 24LL))(
               v13,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v11);
        if ( v6 >= 0 )
        {
          v8 = a1->lpVtbl;
          v10 = 0LL;
          v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))v8->QueryInterface)(
                 a1,
                 &GUID_a78b1ef8_6c64_4b40_8e14_1bb317a3b95c,
                 &v10);
          if ( v6 >= 0 )
          {
            IUnknown_Set((IUnknown **)a4, punk);
            IUnknown_Set((IUnknown **)a4 + 1, v11);
            IUnknown_Set((IUnknown **)a4 + 2, v10);
          }
          if ( v10 )
            ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  }
  return (unsigned int)v6;
}
