/*
 * XREFs of ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x180394760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803954F4 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803968E0 (-_LeaveExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180398348 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 */

__int64 __fastcall CWSDPublisher::Unpublish(CWSDPublisher *this, struct IShellItemArray *a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  struct IObjectArray *v9; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-Ch] BYREF

  v4 = CWSDPublisher::_EnterExclusive(this);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x5Eu,
        (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        v4);
    }
  }
  else
  {
    v4 = CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x5Du,
          (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          v4);
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, struct IObjectArray **))(*(_QWORD *)ppv + 64LL))(ppv, &v9);
      if ( v4 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x5Cu,
            (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            v4);
        }
      }
      else
      {
        v4 = -2147467259;
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v11) >= 0 )
        {
          if ( v11 )
          {
            v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
            if ( v4 >= 0 )
            {
              v5 = v12;
              if ( v12 )
              {
                v4 = -2147467259;
                v6 = 0;
                if ( v11 )
                {
                  while ( 1 )
                  {
                    v7 = CWSDPublisher::_UnpublishFromHomegroup(this, v9, v6, a2, v5);
                    if ( v7 >= 0 )
                      v4 = v7;
                    if ( ++v6 >= v11 )
                      break;
                    v5 = v12;
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(struct IObjectArray *))v9->lpVtbl->Release)(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CWSDPublisher::_LeaveExclusive(this);
  }
  return (unsigned int)v4;
}
