/*
 * XREFs of ?GetPromptText@CDefView@@UEAAJPEAGI@Z @ 0x180077B20
 * Callers:
 *     ?GetPromptText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180074120 (-GetPromptText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetPromptText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v5; // rcx
  int v7; // ebx
  void (*v8)(void); // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v5 = (IUnknown *)*((_QWORD *)this - 6);
  if ( !v5 )
    v5 = (IUnknown *)*((_QWORD *)this + 45);
  if ( IUnknown_QueryService(v5, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    v8 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
LABEL_8:
    v8();
    return (unsigned int)v7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 67) + 24LL))(
         *((_QWORD *)this + 67),
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v11)(
           v11,
           &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026,
           &ppvOut);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v8 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    goto LABEL_8;
  }
  return (unsigned int)v7;
}
