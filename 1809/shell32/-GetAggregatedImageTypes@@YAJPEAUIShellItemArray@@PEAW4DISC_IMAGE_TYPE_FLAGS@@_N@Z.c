/*
 * XREFs of ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x180364F34
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180366020 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180365654 (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall GetAggregatedImageTypes(struct IShellItemArray *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v8);
  if ( v4 >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v8 )
        break;
      lpVtbl = a1->lpVtbl;
      v9 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
             a1,
             v5,
             &v9);
      if ( v4 >= 0 )
        GetTypeFromItem(v9, a2);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
      ++v5;
    }
    while ( v4 >= 0 );
  }
  return (unsigned int)v4;
}
