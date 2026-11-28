/*
 * XREFs of ?_UnpublishAll@CWSDPublisher@@AEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x18035F2E8
 * Callers:
 *     ?UnpublishAll@CWSDPublisher@@UEAAJAEBU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z @ 0x18035BB10 (-UnpublishAll@CWSDPublisher@@UEAAJAEBU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z.c)
 *     ?UnpublishAllForUser@CWSDPublisher@@UEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x18035BB30 (-UnpublishAllForUser@CWSDPublisher@@UEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x18035EB9C (-_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z.c)
 */

__int64 __fastcall CWSDPublisher::_UnpublishAll(__int64 a1, const struct _GUID *a2, __int64 a3, int a4)
{
  int v7; // ebx
  HKEY v8; // rdx
  const unsigned __int16 *v9; // r8
  LPVOID v10; // rcx
  LPVOID v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]

  v7 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2, &v12);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x63u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        v7);
    }
  }
  else
  {
    v13 = a4;
    v14 = v12;
    v15 = a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = _RegForEachValue(
           a2,
           v8,
           v9,
           (void (__fastcall *)(const struct _GUID *, HKEY, WCHAR *, void *))_RegUnpublishValue,
           &v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    v10 = v14;
    v14 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
