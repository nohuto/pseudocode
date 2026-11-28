/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x18037F8A0
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x18037FA00 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180015ED4 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsModified@CEditElement@@QEAAHXZ @ 0x180387D64 (-IsModified@CEditElement@@QEAAHXZ.c)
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

  v4 = (CEditElement *)*((_QWORD *)a2 + 30);
  if ( v4 )
    IsModified = CEditElement::IsModified(v4);
  else
    IsModified = 0;
  if ( IsModified )
  {
    v6 = *((_QWORD *)a2 + 30);
    v7 = *(_QWORD *)(v6 + 368);
    v8 = v7
       ? (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 128LL))(
           v7,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v15)
       : (***(unsigned __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v6 + 352))(
           *(_QWORD *)(v6 + 352),
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v15);
    if ( v8 >= 0 )
    {
      v9 = *((_QWORD *)this + 29);
      if ( v9
        || (v10 = PSCreatePropertyChangeArray(
                    0LL,
                    0LL,
                    0LL,
                    0,
                    &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                    (void **)this + 29),
            (v9 = *((_QWORD *)this + 29)) != 0) )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, v15);
      }
      if ( v10 >= 0 )
      {
        v11 = *((_QWORD *)a2 + 30);
        v12 = *(_QWORD *)(v11 + 368);
        if ( v12 )
          v13 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v12 + 128LL))(
                  v12,
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v14);
        else
          v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v11 + 352))(
                  *(_QWORD *)(v11 + 352),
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
