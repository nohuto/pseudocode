/*
 * XREFs of ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x18044ADB0
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x180448A14 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801BA730 (WPP_SF_Dd.c)
 *     SafeFreeConflictItemMetadata @ 0x1803BA1B4 (SafeFreeConflictItemMetadata.c)
 */

void __fastcall CConflictDialogData::_ProcessRequestItem(CConflictDialogData *this, unsigned int a2)
{
  __int64 v2; // rdi
  CPublishedItemsService *v4; // rcx
  int v5; // esi
  __int64 v6; // r10
  int v7; // edx
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h] BYREF
  LPVOID v10[5]; // [rsp+50h] [rbp-19h] BYREF
  LPVOID v11; // [rsp+78h] [rbp+Fh] BYREF

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 44) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v9 = 0LL;
      v8 = 0LL;
      memset_0(v10, 0, 0x50uLL);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *, __int64 *, __int64 *))(**((_QWORD **)this + 9) + 72LL))(
             *((_QWORD *)this + 9),
             (unsigned int)v2,
             v10,
             &v9,
             &v8);
      if ( v5 < 0 )
        goto LABEL_10;
      v6 = *((_QWORD *)this + 10);
      if ( v6 )
      {
        v7 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v2);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, LPVOID *))(*(_QWORD *)v6 + 24LL))(
               v6,
               (unsigned int)v2,
               2 - (unsigned int)(((v7 - 9) & 0xFFFFFFFD) != 0),
               (unsigned int)((unsigned int)(v7 - 10) <= 1) + 1,
               v9,
               v8,
               v10);
      }
      SafeFreeConflictItemMetadata(v10);
      SafeFreeConflictItemMetadata(&v11);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
            v2);
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
    }
    else if ( v4 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 8) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v4 + 2), 0x58u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, v2);
    }
  }
}
