/*
 * XREFs of ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1801B67A8
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5CD8 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801AF7AC (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CCDBurn::_PruneExts(HDPA *this)
{
  INT_PTR v2; // rbx
  INT_PTR v3; // rsi
  IUnknown *Ptr; // rax
  IUnknown *v5; // rdi
  BOOL v6; // ebp
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  struct IDataObject *v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(int *)this[99];
  if ( (int)v2 > 0 && (int)_CreateDataObject(&v8) >= 0 )
  {
    v3 = v2;
    do
    {
      --v3;
      LODWORD(v2) = v2 - 1;
      Ptr = (IUnknown *)g_pfn_DPA_GetPtr(this[99], v3);
      v5 = Ptr;
      if ( Ptr )
      {
        v6 = 0;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))Ptr->lpVtbl->QueryInterface)(
               Ptr,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v7) < 0 )
          goto LABEL_9;
        if ( (*(int (__fastcall **)(__int64, struct IDataObject *, _QWORD, _QWORD, int *))(*(_QWORD *)v7 + 24LL))(
               v7,
               v8,
               0LL,
               0LL,
               &v9) >= 0 )
        {
          v6 = v9 != 0;
          (*(void (**)(void))(*(_QWORD *)v7 + 40LL))();
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !v6 )
        {
LABEL_9:
          g_pfn_DPA_DeletePtr(this[99], v2);
          IUnknown_SetSite(v5, 0LL);
          ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        }
      }
    }
    while ( (_DWORD)v2 );
    ((void (__fastcall *)(struct IDataObject *))v8->lpVtbl->Release)(v8);
  }
}
