/*
 * XREFs of ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800C03A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1800C047C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C0564 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1800C059C (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800C186C (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelInform(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2)
{
  int IsCurrentSession; // edi
  int *v5; // rax
  int v6; // esi
  int v7; // esi
  PVOID Ptr; // r14
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 9),
                       *((_DWORD *)this + 17),
                       &v11);
  if ( IsCurrentSession >= 0 )
  {
    if ( *((_DWORD *)this + 16) && v11 )
    {
      CBrowserProgressAggregator::CancelInform(*((CBrowserProgressAggregator **)this + 9), a2);
    }
    else if ( *((_QWORD *)this + 11) || (unsigned int)CDSA_Base<_GUID>::Create((char *)this + 88, 10LL) )
    {
      IsCurrentSession = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((char *)this + 88, a2);
      if ( IsCurrentSession >= 0 )
      {
        v5 = (int *)*((_QWORD *)this + 10);
        if ( v5 )
          v6 = *v5;
        else
          v6 = 0;
        v7 = v6 - 1;
        do
        {
          if ( v7 < 0 )
            break;
          Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 10), v7);
          IsCurrentSession = (*(__int64 (__fastcall **)(PVOID, _QWORD *, int *))(*(_QWORD *)Ptr + 24LL))(Ptr, v12, &v11);
          if ( IsCurrentSession >= 0 )
          {
            v10 = v12[0] - *(_QWORD *)&a2->Data1;
            if ( v12[0] == *(_QWORD *)&a2->Data1 )
              v10 = v12[1] - *(_QWORD *)a2->Data4;
            if ( !v10 )
            {
              g_pfn_DPA_DeletePtr(*((HDPA *)this + 10), v7);
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
            }
          }
          --v7;
        }
        while ( IsCurrentSession >= 0 );
      }
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)IsCurrentSession;
}
