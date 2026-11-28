/*
 * XREFs of ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x180068AA4
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18007DE98 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180069920 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18006A4C0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_ActivateBrowserProgressSession(struct IUnknown *a1, unsigned int a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *__hidden, unsigned int); // rax
  HRESULT v5; // eax
  void (*v6)(void); // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *__hidden, unsigned int))(*(_QWORD *)ppvOut + 48LL);
    if ( v4 == CBrowserProgressAggregator::ActivateSession )
      v5 = CBrowserProgressAggregator::ActivateSession((CBrowserProgressAggregator *)ppvOut, a2);
    else
      v5 = v4((CBrowserProgressAggregator *)ppvOut, a2);
    v3 = v5;
    v6 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v6 == (char *)CBrowserProgressAggregator::Release )
      CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)ppvOut);
    else
      v6();
  }
  return (unsigned int)v3;
}
