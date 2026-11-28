/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803EB050
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803EB1C0 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18001A000 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsModified@CEditElement@@QEAAHXZ @ 0x1803F51F0 (-IsModified@CEditElement@@QEAAHXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Remember(CPreviewMetadataInner *this, struct CMetadataElement *a2)
{
  CEditElement *v4; // rcx
  int IsModified; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  HRESULT v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  struct IUnknown *v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF

  v4 = (CEditElement *)*((_QWORD *)a2 + 31);
  if ( v4 )
    IsModified = CEditElement::IsModified(v4);
  else
    IsModified = 0;
  if ( IsModified )
  {
    v6 = *((_QWORD *)a2 + 31);
    v7 = *(_QWORD *)(v6 + 376);
    v8 = v7
       ? (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 128LL))(
           v7,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v15)
       : (***(unsigned __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v6 + 360))(
           *(_QWORD *)(v6 + 360),
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v15);
    if ( v8 >= 0 )
    {
      v9 = *((_QWORD *)this + 30);
      if ( v9
        || (v10 = PSCreatePropertyChangeArray(
                    0LL,
                    0LL,
                    0LL,
                    0,
                    &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                    (void **)this + 30),
            (v9 = *((_QWORD *)this + 30)) != 0) )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, v15);
      }
      if ( v10 >= 0 )
      {
        v11 = *((_QWORD *)a2 + 31);
        v12 = *(_QWORD *)(v11 + 376);
        if ( v12 )
          v13 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v12 + 128LL))(
                  v12,
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v14);
        else
          v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v11 + 360))(
                  *(_QWORD *)(v11 + 360),
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v14);
        if ( v13 >= 0 )
        {
          CMetadataElement::SetCurrentValue((IUnknown **)a2, v14);
          ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
}
