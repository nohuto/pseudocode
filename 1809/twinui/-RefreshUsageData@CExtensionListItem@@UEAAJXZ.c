/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x18040CBC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18040D974 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  int MFURank; // edx
  __int64 v3; // rcx
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  double v6; // [rsp+28h] [rbp-20h]
  double v7; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 5) )
  {
    MFURank = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 8), &v7);
    if ( MFURank >= 0 )
    {
      v3 = *((_QWORD *)this + 5);
      v6 = v7;
      v5 = 5;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v3 + 48LL))(
                             v3,
                             &PKEY_AppContract_Relevance,
                             &v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)MFURank;
}
