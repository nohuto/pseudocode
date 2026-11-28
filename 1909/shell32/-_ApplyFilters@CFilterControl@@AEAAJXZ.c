/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1801DF540
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1801DF720 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x1801E08F0 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1801DFDE8 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  struct IFilterCondition *v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  v3 = 0;
  if ( !*((_DWORD *)this + 38) )
  {
    CFilterControl::_GetFilterForCheckedItems(this, &v6);
    v5 = 0LL;
    if ( v6 )
    {
      v3 = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, __int64 *))v6)(
             v6,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v5);
      if ( v3 < 0 )
      {
LABEL_6:
        SafeRelease<IItemCollection>(&v5);
        SafeRelease<IItemCollection>((__int64 *)&v6);
        return (unsigned int)v3;
      }
      v1 = v5;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           *((unsigned int *)this + 11),
           (char *)this + 112,
           v1);
    goto LABEL_6;
  }
  return (unsigned int)v3;
}
