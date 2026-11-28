/*
 * XREFs of IppUpdateFlAddressList @ 0x1C00809F4
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C00805B0 (IppNotifyAddressChangeAtPassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Ds @ 0x1C015D1CC (WPP_SF_Ds.c)
 */

__int64 __fastcall IppUpdateFlAddressList(__int64 a1)
{
  int *v2; // rsi
  __int64 v3; // rax
  int v4; // edi
  int v5; // r8d
  PDEVICE_OBJECT v6; // rcx
  int v8; // edx
  _QWORD v9[8]; // [rsp+30h] [rbp-48h] BYREF

  memset(v9, 0, 0x38uLL);
  v2 = *(int **)(*(_QWORD *)a1 + 40LL);
  v9[2] = *(_QWORD *)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 112);
  HIDWORD(v9[3]) = 13;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 24) + 16LL))(v9);
  if ( v4 < 0 )
  {
    if ( v2 == &Ipv4Global )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v8 = 12;
LABEL_12:
        WPP_SF_Ds(
          *((_QWORD *)v6 + 3),
          v8,
          v5,
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v8 = 13;
        goto LABEL_12;
      }
    }
  }
  return (unsigned int)v4;
}
