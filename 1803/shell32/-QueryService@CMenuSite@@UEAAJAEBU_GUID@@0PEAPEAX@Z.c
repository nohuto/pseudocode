/*
 * XREFs of ?QueryService@CMenuSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180492610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::QueryService(CMenuSite *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  IUnknown *v8; // rcx

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottom.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottom.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottom.SubAuthority;
  if ( v5 )
  {
    v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Revision )
      v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.SubAuthority;
    if ( v6 )
    {
      v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
        v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
      if ( v7 )
      {
        v8 = (IUnknown *)*((_QWORD *)this + 3);
        return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
      }
    }
  }
  v8 = (IUnknown *)*((_QWORD *)this + 4);
  if ( v8 )
    return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
  return v4;
}
