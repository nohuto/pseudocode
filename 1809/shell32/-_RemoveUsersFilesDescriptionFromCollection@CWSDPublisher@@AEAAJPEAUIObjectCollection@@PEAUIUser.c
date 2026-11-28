/*
 * XREFs of ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUsersFilesDescription@@@Z @ 0x18035F19C
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x18035F7D8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800CFEA8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 */

__int64 __fastcall CWSDPublisher::_RemoveUsersFilesDescriptionFromCollection(
        CWSDPublisher *this,
        struct IObjectCollection *a2,
        struct IUnknown *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // bp
  unsigned int v8; // edi
  int v9; // eax
  struct IUnknown *v11; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-40h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x46u,
        (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
        v5);
    }
  }
  else
  {
    v7 = 0;
    v6 = -2147467259;
    v8 = 0;
    do
    {
      if ( v8 >= v12 )
        break;
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct IUnknown **))a2->lpVtbl->GetAt)(
             a2,
             v8,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             &v11) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject(v11, a3) )
        {
          v7 = 1;
          v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->RemoveObjectAt)(a2, v8);
          v6 = v9;
          if ( v9 < 0
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x45u,
              (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
              v9);
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
      }
      ++v8;
    }
    while ( !v7 );
  }
  return v6;
}
