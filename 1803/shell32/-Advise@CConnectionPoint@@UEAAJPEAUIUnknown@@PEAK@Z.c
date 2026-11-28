/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1800284D0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028A50 (-QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r14
  int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // r15
  __int64 v14; // rcx
  CShellFolderView *v15; // rcx
  __int64 (__fastcall *v16)(CShellFolderView *__hidden, const struct _GUID *, void **); // rax
  int v17; // eax
  void *v19; // rcx
  unsigned int v20; // eax
  char *v21; // rax
  char *v22; // rcx
  _QWORD **v23; // [rsp+70h] [rbp+18h] BYREF
  void *v24; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))a2->lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v23);
    if ( v7 < 0 )
    {
      v8 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
        v8 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      if ( v8 )
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
               a2,
               &IID_IDispatch,
               &v23);
      if ( v7 < 0 )
        return (unsigned int)-2147220990;
    }
    v9 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) >= v9 )
    {
      v19 = (void *)*((_QWORD *)this + 1);
      v20 = 16 * (v9 + 8);
      if ( v20 )
      {
        if ( v19 )
          v21 = (char *)LocalReAlloc(v19, v20, 0x42u);
        else
          v21 = (char *)LocalAlloc(0x40u, v20);
        if ( v21 )
        {
          v22 = &v21[16 * *((unsigned int *)this + 5)];
          *((_QWORD *)this + 1) = v21;
          memset_0(v22, 0, 0x80uLL);
          *((_DWORD *)this + 5) += 8;
          goto LABEL_9;
        }
      }
      else
      {
        LocalFree(v19);
      }
      v7 = -2147024882;
    }
LABEL_9:
    if ( v7 >= 0 )
    {
      v10 = 0;
      if ( *((_DWORD *)this + 5) )
      {
        v11 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          v12 = v10++;
          if ( !*(_QWORD *)(v11 + 16LL * (unsigned int)v12) )
            break;
          if ( v10 >= *((_DWORD *)this + 5) )
            goto LABEL_19;
        }
        v13 = 2 * v12;
        *(_QWORD *)(v11 + 8 * v13) = v23;
        v14 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v13 + 8) = **v23;
        ++*((_DWORD *)this + 4);
        *a3 = v10;
        v15 = (CShellFolderView *)*((_QWORD *)this + 3);
        v16 = **(__int64 (__fastcall ***)(CShellFolderView *__hidden, const struct _GUID *, void **))v15;
        if ( v16 == CShellFolderView::QueryInterface )
          v17 = CShellFolderView::QueryInterface(v15, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v24);
        else
          v17 = v16(v15, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v24);
        if ( v17 >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v24 + 24LL))(
            v24,
            v6,
            *((unsigned int *)this + 4),
            *a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
        }
      }
    }
LABEL_19:
    ((void (__fastcall *)(_QWORD **))(*v23)[2])(v23);
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
